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

// Function: sub_00151378
// Address: 0x151378 - 0x151508
void sub_00151378_0x151378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151378_0x151378");
#endif

    switch (ctx->pc) {
        case 0x1513c4u: goto label_1513c4;
        case 0x1513d0u: goto label_1513d0;
        case 0x1513e0u: goto label_1513e0;
        case 0x1513f0u: goto label_1513f0;
        case 0x1513f8u: goto label_1513f8;
        case 0x151400u: goto label_151400;
        case 0x15140cu: goto label_15140c;
        case 0x151418u: goto label_151418;
        case 0x151424u: goto label_151424;
        case 0x151458u: goto label_151458;
        case 0x15147cu: goto label_15147c;
        case 0x151480u: goto label_151480;
        case 0x151488u: goto label_151488;
        case 0x151494u: goto label_151494;
        case 0x1514a0u: goto label_1514a0;
        case 0x1514bcu: goto label_1514bc;
        default: break;
    }

    ctx->pc = 0x151378u;

    // 0x151378: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x151378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15137c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x15137cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x151380: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x151380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x151384: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x151384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x151388: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x151388u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15138c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15138cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x151390: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x151390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x151394: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x151394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x151398: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x151398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x15139c: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x15139cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1513a0: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1513a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1513a4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1513a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1513a8: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1513a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x1513ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1513acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1513b0: 0x3c170038  lui         $s7, 0x38
    ctx->pc = 0x1513b0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)56 << 16));
    // 0x1513b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1513b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1513b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1513b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1513bc: 0xc05951e  jal         func_165478
    ctx->pc = 0x1513BCu;
    SET_GPR_U32(ctx, 31, 0x1513C4u);
    ctx->pc = 0x1513C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1513BCu;
    // 0x1513c0: 0x3c1e0038  lui         $fp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)56 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x1513BCu, 0x1513C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1513C4u;
label_1513c4:
    // 0x1513c4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1513c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1513c8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1513C8u;
    SET_GPR_U32(ctx, 31, 0x1513D0u);
    ctx->pc = 0x1513CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1513C8u;
    // 0x1513cc: 0x24843318  addiu       $a0, $a0, 0x3318 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1513C8u, 0x1513D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1513D0u;
label_1513d0:
    // 0x1513d0: 0x8ea50048  lw          $a1, 0x48($s5)
    ctx->pc = 0x1513d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
    // 0x1513d4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1513d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1513d8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1513D8u;
    SET_GPR_U32(ctx, 31, 0x1513E0u);
    ctx->pc = 0x1513DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1513D8u;
    // 0x1513dc: 0x24843338  addiu       $a0, $a0, 0x3338 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1513D8u, 0x1513E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1513E0u;
label_1513e0:
    // 0x1513e0: 0x8ea50054  lw          $a1, 0x54($s5)
    ctx->pc = 0x1513e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1513e4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1513e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1513e8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1513E8u;
    SET_GPR_U32(ctx, 31, 0x1513F0u);
    ctx->pc = 0x1513ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1513E8u;
    // 0x1513ec: 0x24843348  addiu       $a0, $a0, 0x3348 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1513E8u, 0x1513F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1513F0u;
label_1513f0:
    // 0x1513f0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1513f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x1513f4: 0x25f63358  addiu       $s6, $t7, 0x3358
    ctx->pc = 0x1513f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 13144));
label_1513f8:
    // 0x1513f8: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1513F8u;
    SET_GPR_U32(ctx, 31, 0x151400u);
    ctx->pc = 0x1513FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1513F8u;
    // 0x1513fc: 0xc66c0060  lwc1        $f12, 0x60($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1513F8u, 0x151400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151400u;
label_151400:
    // 0x151400: 0xc66c006c  lwc1        $f12, 0x6C($s3)
    ctx->pc = 0x151400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x151404: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x151404u;
    SET_GPR_U32(ctx, 31, 0x15140Cu);
    ctx->pc = 0x151408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151404u;
    // 0x151408: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x151404u, 0x15140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15140Cu;
label_15140c:
    // 0x15140c: 0xc66c0064  lwc1        $f12, 0x64($s3)
    ctx->pc = 0x15140cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x151410: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x151410u;
    SET_GPR_U32(ctx, 31, 0x151418u);
    ctx->pc = 0x151414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151410u;
    // 0x151414: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x151410u, 0x151418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151418u;
label_151418:
    // 0x151418: 0xc66c0068  lwc1        $f12, 0x68($s3)
    ctx->pc = 0x151418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15141c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x15141Cu;
    SET_GPR_U32(ctx, 31, 0x151424u);
    ctx->pc = 0x151420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15141Cu;
    // 0x151420: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x15141Cu, 0x151424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151424u;
label_151424:
    // 0x151424: 0x926e0070  lbu         $t6, 0x70($s3)
    ctx->pc = 0x151424u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x151428: 0x26efad28  addiu       $t7, $s7, -0x52D8
    ctx->pc = 0x151428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), 4294946088));
    // 0x15142c: 0x8e66005c  lw          $a2, 0x5C($s3)
    ctx->pc = 0x15142cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x151430: 0x27cbad30  addiu       $t3, $fp, -0x52D0
    ctx->pc = 0x151430u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 4294946096));
    // 0x151434: 0x1ee580a  movz        $t3, $t7, $t6
    ctx->pc = 0x151434u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 15));
    // 0x151438: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x151438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15143c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x15143cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151440: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x151440u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151444: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x151444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151448: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x151448u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15144c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x15144cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151450: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x151450u;
    SET_GPR_U32(ctx, 31, 0x151458u);
    ctx->pc = 0x151454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151450u;
    // 0x151454: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x151450u, 0x151458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151458u;
label_151458:
    // 0x151458: 0x2e8f0004  sltiu       $t7, $s4, 0x4
    ctx->pc = 0x151458u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x15145c: 0x15e0ffe6  bnez        $t7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x15145Cu;
    {
        const bool branch_taken_0x15145c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x151460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15145Cu;
        // 0x151460: 0x26730018  addiu       $s3, $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15145c) {
            ctx->pc = 0x1513F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1513f8;
        }
    }
    ctx->pc = 0x151464u;
    // 0x151464: 0x8ea50058  lw          $a1, 0x58($s5)
    ctx->pc = 0x151464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 88)));
    // 0x151468: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x151468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15146c: 0x24843388  addiu       $a0, $a0, 0x3388
    ctx->pc = 0x15146cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13192));
    // 0x151470: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x151470u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151474: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x151474u;
    SET_GPR_U32(ctx, 31, 0x15147Cu);
    ctx->pc = 0x151478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151474u;
    // 0x151478: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x151474u, 0x15147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15147Cu;
label_15147c:
    // 0x15147c: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x15147cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
label_151480:
    // 0x151480: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x151480u;
    SET_GPR_U32(ctx, 31, 0x151488u);
    ctx->pc = 0x151484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151480u;
    // 0x151484: 0xc64c00c4  lwc1        $f12, 0xC4($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x151480u, 0x151488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151488u;
label_151488:
    // 0x151488: 0xc64c00c0  lwc1        $f12, 0xC0($s2)
    ctx->pc = 0x151488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15148c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x15148Cu;
    SET_GPR_U32(ctx, 31, 0x151494u);
    ctx->pc = 0x151490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15148Cu;
    // 0x151490: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x15148Cu, 0x151494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151494u;
label_151494:
    // 0x151494: 0xc64c00c8  lwc1        $f12, 0xC8($s2)
    ctx->pc = 0x151494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x151498: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x151498u;
    SET_GPR_U32(ctx, 31, 0x1514A0u);
    ctx->pc = 0x15149Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151498u;
    // 0x15149c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x151498u, 0x1514A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1514A0u;
label_1514a0:
    // 0x1514a0: 0x8e4600bc  lw          $a2, 0xBC($s2)
    ctx->pc = 0x1514a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x1514a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1514a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1514a8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1514a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1514ac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1514acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1514b0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1514b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1514b4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1514B4u;
    SET_GPR_U32(ctx, 31, 0x1514BCu);
    ctx->pc = 0x1514B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1514B4u;
    // 0x1514b8: 0x26843398  addiu       $a0, $s4, 0x3398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 13208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1514B4u, 0x1514BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1514BCu;
label_1514bc:
    // 0x1514bc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1514bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1514c0: 0x2e6f0004  sltiu       $t7, $s3, 0x4
    ctx->pc = 0x1514c0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1514c4: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1514C4u;
    {
        const bool branch_taken_0x1514c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1514C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1514C4u;
        // 0x1514c8: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1514c4) {
            ctx->pc = 0x151480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151480;
        }
    }
    ctx->pc = 0x1514CCu;
    // 0x1514cc: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1514ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1514d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1514d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1514d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1514d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1514d8: 0x2484ad38  addiu       $a0, $a0, -0x52C8
    ctx->pc = 0x1514d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946104));
    // 0x1514dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1514dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1514e0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1514e0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1514e4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1514e4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1514e8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1514e8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1514ec: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1514ecu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1514f0: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1514f0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1514f4: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1514f4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1514f8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1514f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1514fc: 0x80594e8  j           func_1653A0
    ctx->pc = 0x1514FCu;
    ctx->pc = 0x151500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1514FCu;
    // 0x151500: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x151504u;
    // 0x151504: 0x0  nop
    ctx->pc = 0x151504u;
    // NOP
    ctx->pc = 0x151508u;
}
