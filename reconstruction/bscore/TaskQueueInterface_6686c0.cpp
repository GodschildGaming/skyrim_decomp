// Source exposure: mixed (the pinned image listing; through TaskQueueInterface_6686c0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6686c0 TaskQueueInterface_6686c0::QueueObjectTask6686c0
// CI hash: 0x6686c0 ?QueueObjectTask6686c0@TaskQueueInterface_6686c0@@QEAAXPEAVQueuedObject6686c0@@@Z
// Adapted bodies: none.
#include "TaskQueueInterface_6686c0.h"

// Queues a task that holds the object and its model.
void TaskQueueInterface_6686c0::QueueObjectTask6686c0(QueuedObject6686c0* a_object)
{
    QueuedModel6686c0* const model = a_object ? a_object->Get3D() : nullptr;
    ObjectTask6686c0 task;
    task.type = kObjectTaskType6686c0;
    task.object = a_object;
    task.model = model;
    if (a_object) {
        a_object->AddReference();
    }
    if (model) {
        model->AddReference();
    }
    QueueTask(task);
}
