#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00100280
// Address: 0x100280 - 0x100378
void sub_00100280_0x100280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100280_0x100280");
#endif

    switch (ctx->pc) {
        case 0x100280u: goto label_100280;
        case 0x100284u: goto label_100284;
        case 0x100288u: goto label_100288;
        case 0x10028cu: goto label_10028c;
        case 0x100290u: goto label_100290;
        case 0x100294u: goto label_100294;
        case 0x100298u: goto label_100298;
        case 0x10029cu: goto label_10029c;
        case 0x1002a0u: goto label_1002a0;
        case 0x1002a4u: goto label_1002a4;
        case 0x1002a8u: goto label_1002a8;
        case 0x1002acu: goto label_1002ac;
        case 0x1002b0u: goto label_1002b0;
        case 0x1002b4u: goto label_1002b4;
        case 0x1002b8u: goto label_1002b8;
        case 0x1002bcu: goto label_1002bc;
        case 0x1002c0u: goto label_1002c0;
        case 0x1002c4u: goto label_1002c4;
        case 0x1002c8u: goto label_1002c8;
        case 0x1002ccu: goto label_1002cc;
        case 0x1002d0u: goto label_1002d0;
        case 0x1002d4u: goto label_1002d4;
        case 0x1002d8u: goto label_1002d8;
        case 0x1002dcu: goto label_1002dc;
        case 0x1002e0u: goto label_1002e0;
        case 0x1002e4u: goto label_1002e4;
        case 0x1002e8u: goto label_1002e8;
        case 0x1002ecu: goto label_1002ec;
        case 0x1002f0u: goto label_1002f0;
        case 0x1002f4u: goto label_1002f4;
        case 0x1002f8u: goto label_1002f8;
        case 0x1002fcu: goto label_1002fc;
        case 0x100300u: goto label_100300;
        case 0x100304u: goto label_100304;
        case 0x100308u: goto label_100308;
        case 0x10030cu: goto label_10030c;
        case 0x100310u: goto label_100310;
        case 0x100314u: goto label_100314;
        case 0x100318u: goto label_100318;
        case 0x10031cu: goto label_10031c;
        case 0x100320u: goto label_100320;
        case 0x100324u: goto label_100324;
        case 0x100328u: goto label_100328;
        case 0x10032cu: goto label_10032c;
        case 0x100330u: goto label_100330;
        case 0x100334u: goto label_100334;
        case 0x100338u: goto label_100338;
        case 0x10033cu: goto label_10033c;
        case 0x100340u: goto label_100340;
        case 0x100344u: goto label_100344;
        case 0x100348u: goto label_100348;
        case 0x10034cu: goto label_10034c;
        case 0x100350u: goto label_100350;
        case 0x100354u: goto label_100354;
        case 0x100358u: goto label_100358;
        case 0x10035cu: goto label_10035c;
        case 0x100360u: goto label_100360;
        case 0x100364u: goto label_100364;
        case 0x100368u: goto label_100368;
        case 0x10036cu: goto label_10036c;
        case 0x100370u: goto label_100370;
        case 0x100374u: goto label_100374;
        default: break;
    }

    ctx->pc = 0x100280u;

label_100280:
    // 0x100280: 0x642024  and         $a0, $v1, $a0
    ctx->pc = 0x100280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_100284:
    // 0x100284: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
label_100288:
    if (ctx->pc == 0x100288u) {
        ctx->pc = 0x10028Cu;
        goto label_10028c;
    }
    ctx->pc = 0x100284u;
    {
        const bool branch_taken_0x100284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x100284) {
            ctx->pc = 0x1002A4u;
            goto label_1002a4;
        }
    }
    ctx->pc = 0x10028Cu;
label_10028c:
    // 0x10028c: 0x7c400000  sq          $zero, 0x0($v0)
    ctx->pc = 0x10028cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 0));
label_100290:
    // 0x100290: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x100290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_100294:
    // 0x100294: 0x0  nop
    ctx->pc = 0x100294u;
    // NOP
label_100298:
    // 0x100298: 0x0  nop
    ctx->pc = 0x100298u;
    // NOP
label_10029c:
    // 0x10029c: 0x80400a1  j           func_100284
label_1002a0:
    if (ctx->pc == 0x1002A0u) {
        ctx->pc = 0x1002A4u;
        goto label_1002a4;
    }
    ctx->pc = 0x10029Cu;
    ctx->pc = 0x100284u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_100284;
    ctx->pc = 0x1002A4u;
label_1002a4:
    // 0x1002a4: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
label_1002a8:
    if (ctx->pc == 0x1002A8u) {
        ctx->pc = 0x1002ACu;
        goto label_1002ac;
    }
    ctx->pc = 0x1002A4u;
    {
        const bool branch_taken_0x1002a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1002a4) {
            ctx->pc = 0x1002C4u;
            goto label_1002c4;
        }
    }
    ctx->pc = 0x1002ACu;
label_1002ac:
    // 0x1002ac: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1002acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_1002b0:
    // 0x1002b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1002b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1002b4:
    // 0x1002b4: 0x0  nop
    ctx->pc = 0x1002b4u;
    // NOP
label_1002b8:
    // 0x1002b8: 0x0  nop
    ctx->pc = 0x1002b8u;
    // NOP
label_1002bc:
    // 0x1002bc: 0x80400a9  j           func_1002A4
label_1002c0:
    if (ctx->pc == 0x1002C0u) {
        ctx->pc = 0x1002C4u;
        goto label_1002c4;
    }
    ctx->pc = 0x1002BCu;
    ctx->pc = 0x1002A4u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1002a4;
    ctx->pc = 0x1002C4u;
label_1002c4:
    // 0x1002c4: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1002c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_1002c8:
    // 0x1002c8: 0x3c050000  lui         $a1, 0x0
    ctx->pc = 0x1002c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)0 << 16));
label_1002cc:
    // 0x1002cc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x1002ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_1002d0:
    // 0x1002d0: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x1002d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
label_1002d4:
    // 0x1002d4: 0x3c080010  lui         $t0, 0x10
    ctx->pc = 0x1002d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16 << 16));
label_1002d8:
    // 0x1002d8: 0x24841b70  addiu       $a0, $a0, 0x1B70
    ctx->pc = 0x1002d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7024));
label_1002dc:
    // 0x1002dc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1002dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1002e0:
    // 0x1002e0: 0x24c60000  addiu       $a2, $a2, 0x0
    ctx->pc = 0x1002e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 0));
label_1002e4:
    // 0x1002e4: 0x24e7c140  addiu       $a3, $a3, -0x3EC0
    ctx->pc = 0x1002e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951232));
label_1002e8:
    // 0x1002e8: 0x25080380  addiu       $t0, $t0, 0x380
    ctx->pc = 0x1002e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 896));
label_1002ec:
    // 0x1002ec: 0x80e02d  daddu       $gp, $a0, $zero
    ctx->pc = 0x1002ecu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1002f0:
    // 0x1002f0: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1002f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_1002f4:
    // 0x1002f4: 0xc  syscall     0
    ctx->pc = 0x1002f4u;
    ctx->pc = 0x1002F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1002f8:
    // 0x1002f8: 0x40e82d  daddu       $sp, $v0, $zero
    ctx->pc = 0x1002f8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1002fc:
    // 0x1002fc: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x1002fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
label_100300:
    // 0x100300: 0x3c050000  lui         $a1, 0x0
    ctx->pc = 0x100300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)0 << 16));
label_100304:
    // 0x100304: 0x24843790  addiu       $a0, $a0, 0x3790
    ctx->pc = 0x100304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14224));
label_100308:
    // 0x100308: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x100308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_10030c:
    // 0x10030c: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x10030cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_100310:
    // 0x100310: 0xc  syscall     0
    ctx->pc = 0x100310u;
    ctx->pc = 0x100314u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_100314:
    // 0x100314: 0xc084f38  jal         func_213CE0
label_100318:
    if (ctx->pc == 0x100318u) {
        ctx->pc = 0x10031Cu;
        goto label_10031c;
    }
    ctx->pc = 0x100314u;
    SET_GPR_U32(ctx, 31, 0x10031Cu);
    ctx->pc = 0x213CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213CE0u, 0x100314u, 0x10031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10031Cu;
label_10031c:
    // 0x10031c: 0xc0829a8  jal         func_20A6A0
label_100320:
    if (ctx->pc == 0x100320u) {
        ctx->pc = 0x100320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10031Cu;
        // 0x100320: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100324u;
        goto label_100324;
    }
    ctx->pc = 0x10031Cu;
    SET_GPR_U32(ctx, 31, 0x100324u);
    ctx->pc = 0x100320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10031Cu;
    // 0x100320: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x10031Cu, 0x100324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100324u;
label_100324:
    // 0x100324: 0x3c100027  lui         $s0, 0x27
    ctx->pc = 0x100324u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
label_100328:
    // 0x100328: 0x2610d218  addiu       $s0, $s0, -0x2DE8
    ctx->pc = 0x100328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955544));
label_10032c:
    // 0x10032c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_100330:
    if (ctx->pc == 0x100330u) {
        ctx->pc = 0x100334u;
        goto label_100334;
    }
    ctx->pc = 0x10032Cu;
    {
        const bool branch_taken_0x10032c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x10032c) {
            ctx->pc = 0x10033Cu;
            goto label_10033c;
        }
    }
    ctx->pc = 0x100334u;
label_100334:
    // 0x100334: 0x200f809  jalr        $s0
label_100338:
    if (ctx->pc == 0x100338u) {
        ctx->pc = 0x10033Cu;
        goto label_10033c;
    }
    ctx->pc = 0x100334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x10033Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100334u, 0x10033Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10033Cu;
label_10033c:
    // 0x10033c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10033cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_100340:
    // 0x100340: 0x2484d23c  addiu       $a0, $a0, -0x2DC4
    ctx->pc = 0x100340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955580));
label_100344:
    // 0x100344: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_100348:
    if (ctx->pc == 0x100348u) {
        ctx->pc = 0x10034Cu;
        goto label_10034c;
    }
    ctx->pc = 0x100344u;
    {
        const bool branch_taken_0x100344 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x100344) {
            ctx->pc = 0x100354u;
            goto label_100354;
        }
    }
    ctx->pc = 0x10034Cu;
label_10034c:
    // 0x10034c: 0xc07f578  jal         func_1FD5E0
label_100350:
    if (ctx->pc == 0x100350u) {
        ctx->pc = 0x100354u;
        goto label_100354;
    }
    ctx->pc = 0x10034Cu;
    SET_GPR_U32(ctx, 31, 0x100354u);
    ctx->pc = 0x1FD5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD5E0u, 0x10034Cu, 0x100354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100354u;
label_100354:
    // 0x100354: 0x42000038  ei
    ctx->pc = 0x100354u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_100358:
    // 0x100358: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x100358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_10035c:
    // 0x10035c: 0x2442c140  addiu       $v0, $v0, -0x3EC0
    ctx->pc = 0x10035cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951232));
label_100360:
    // 0x100360: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x100360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_100364:
    // 0x100364: 0xc0400e2  jal         func_100388
label_100368:
    if (ctx->pc == 0x100368u) {
        ctx->pc = 0x100368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100364u;
        // 0x100368: 0x24450004  addiu       $a1, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10036Cu;
        goto label_10036c;
    }
    ctx->pc = 0x100364u;
    SET_GPR_U32(ctx, 31, 0x10036Cu);
    ctx->pc = 0x100368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100364u;
    // 0x100368: 0x24450004  addiu       $a1, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100388u, 0x100364u, 0x10036Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10036Cu;
label_10036c:
    // 0x10036c: 0x807f5b2  j           func_1FD6C8
label_100370:
    if (ctx->pc == 0x100370u) {
        ctx->pc = 0x100370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10036Cu;
        // 0x100370: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100374u;
        goto label_100374;
    }
    ctx->pc = 0x10036Cu;
    ctx->pc = 0x100370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10036Cu;
    // 0x100370: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD6C8u;
    sub_001FD6C8_0x1fd6c8(rdram, ctx, runtime); return;
    ctx->pc = 0x100374u;
label_100374:
    // 0x100374: 0x0  nop
    ctx->pc = 0x100374u;
    // NOP
    ctx->pc = 0x100378u;
}
