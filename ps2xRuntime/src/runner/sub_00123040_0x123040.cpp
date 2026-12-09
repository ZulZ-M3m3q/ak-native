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

// Function: sub_00123040
// Address: 0x123040 - 0x123308
void sub_00123040_0x123040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123040_0x123040");
#endif

    switch (ctx->pc) {
        case 0x12307cu: goto label_12307c;
        case 0x123088u: goto label_123088;
        case 0x123094u: goto label_123094;
        case 0x1230a4u: goto label_1230a4;
        case 0x1230b4u: goto label_1230b4;
        case 0x1230c4u: goto label_1230c4;
        case 0x1230d4u: goto label_1230d4;
        case 0x1230fcu: goto label_1230fc;
        case 0x123110u: goto label_123110;
        case 0x123134u: goto label_123134;
        case 0x123148u: goto label_123148;
        case 0x123154u: goto label_123154;
        case 0x123164u: goto label_123164;
        case 0x123168u: goto label_123168;
        case 0x12316cu: goto label_12316c;
        case 0x123190u: goto label_123190;
        case 0x1231a4u: goto label_1231a4;
        case 0x1231b8u: goto label_1231b8;
        case 0x1231dcu: goto label_1231dc;
        case 0x1231e4u: goto label_1231e4;
        case 0x1231f4u: goto label_1231f4;
        case 0x1231fcu: goto label_1231fc;
        case 0x12320cu: goto label_12320c;
        case 0x123214u: goto label_123214;
        case 0x123228u: goto label_123228;
        case 0x123238u: goto label_123238;
        case 0x123258u: goto label_123258;
        case 0x123260u: goto label_123260;
        case 0x12327cu: goto label_12327c;
        case 0x12329cu: goto label_12329c;
        case 0x1232acu: goto label_1232ac;
        case 0x1232b4u: goto label_1232b4;
        case 0x1232bcu: goto label_1232bc;
        case 0x1232ccu: goto label_1232cc;
        case 0x1232dcu: goto label_1232dc;
        case 0x1232e4u: goto label_1232e4;
        case 0x1232f4u: goto label_1232f4;
        default: break;
    }

    ctx->pc = 0x123040u;

    // 0x123040: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x123040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x123044: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123048: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x123048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x12304c: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x12304cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x123050: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x123050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x123054: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x123054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x123058: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x123058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12305c: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x12305cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
    // 0x123060: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x123060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123064: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x123064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
    // 0x123068: 0xffb500a8  sd          $s5, 0xA8($sp)
    ctx->pc = 0x123068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 21));
    // 0x12306c: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x12306cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x123070: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x123070u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x123074: 0xc041c66  jal         func_107198
    ctx->pc = 0x123074u;
    SET_GPR_U32(ctx, 31, 0x12307Cu);
    ctx->pc = 0x123078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123074u;
    // 0x123078: 0x25f10020  addiu       $s1, $t7, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x123074u, 0x12307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12307Cu;
label_12307c:
    // 0x12307c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x12307cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x123080: 0xc05951e  jal         func_165478
    ctx->pc = 0x123080u;
    SET_GPR_U32(ctx, 31, 0x123088u);
    ctx->pc = 0x123084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123080u;
    // 0x123084: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x123080u, 0x123088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123088u;
label_123088:
    // 0x123088: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x123088u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x12308c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12308Cu;
    SET_GPR_U32(ctx, 31, 0x123094u);
    ctx->pc = 0x123090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12308Cu;
    // 0x123090: 0x24847f88  addiu       $a0, $a0, 0x7F88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12308Cu, 0x123094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123094u;
label_123094:
    // 0x123094: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x123094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x123098: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x123098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x12309c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12309Cu;
    SET_GPR_U32(ctx, 31, 0x1230A4u);
    ctx->pc = 0x1230A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12309Cu;
    // 0x1230a0: 0x24847fa8  addiu       $a0, $a0, 0x7FA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12309Cu, 0x1230A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1230A4u;
label_1230a4:
    // 0x1230a4: 0x8e0500bc  lw          $a1, 0xBC($s0)
    ctx->pc = 0x1230a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x1230a8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1230a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1230ac: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1230ACu;
    SET_GPR_U32(ctx, 31, 0x1230B4u);
    ctx->pc = 0x1230B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1230ACu;
    // 0x1230b0: 0x24847fc0  addiu       $a0, $a0, 0x7FC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1230ACu, 0x1230B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1230B4u;
label_1230b4:
    // 0x1230b4: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x1230b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1230b8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1230b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1230bc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1230BCu;
    SET_GPR_U32(ctx, 31, 0x1230C4u);
    ctx->pc = 0x1230C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1230BCu;
    // 0x1230c0: 0x24847fd8  addiu       $a0, $a0, 0x7FD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1230BCu, 0x1230C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1230C4u;
label_1230c4:
    // 0x1230c4: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x1230c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1230c8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1230c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1230cc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1230CCu;
    SET_GPR_U32(ctx, 31, 0x1230D4u);
    ctx->pc = 0x1230D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1230CCu;
    // 0x1230d0: 0x24847ff0  addiu       $a0, $a0, 0x7FF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1230CCu, 0x1230D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1230D4u;
label_1230d4:
    // 0x1230d4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1230d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1230d8: 0x2dcf0006  sltiu       $t7, $t6, 0x6
    ctx->pc = 0x1230d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1230dc: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1230DCu;
    {
        const bool branch_taken_0x1230dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1230E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230DCu;
        // 0x1230e0: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1230dc) {
            ctx->pc = 0x123168u;
            goto label_123168;
        }
    }
    ctx->pc = 0x1230E4u;
    // 0x1230e4: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x1230e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x1230e8: 0x25ce804c  addiu       $t6, $t6, -0x7FB4
    ctx->pc = 0x1230e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294934604));
    // 0x1230ec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1230ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1230f0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1230f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1230f4: 0x1a00008  jr          $t5
    ctx->pc = 0x1230F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1230FCu: goto label_1230fc;
            case 0x123168u: goto label_123168;
            case 0x123190u: goto label_123190;
            case 0x123214u: goto label_123214;
            case 0x123288u: goto label_123288;
            case 0x1232B4u: goto label_1232b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1230F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1230FCu;
label_1230fc:
    // 0x1230fc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1230fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x123100: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x123100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x123104: 0x24a58008  addiu       $a1, $a1, -0x7FF8
    ctx->pc = 0x123104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934536));
    // 0x123108: 0xc04c558  jal         func_131560
    ctx->pc = 0x123108u;
    SET_GPR_U32(ctx, 31, 0x123110u);
    ctx->pc = 0x12310Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123108u;
    // 0x12310c: 0x263200dc  addiu       $s2, $s1, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131560u, 0x123108u, 0x123110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123110u;
label_123110:
    // 0x123110: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x123110u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x123114: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123118: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x123118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12311c: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x12311cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x123120: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x123120u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x123124: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x123124u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x123128: 0x8dc40040  lw          $a0, 0x40($t6)
    ctx->pc = 0x123128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12312c: 0xc0465c0  jal         func_119700
    ctx->pc = 0x12312Cu;
    SET_GPR_U32(ctx, 31, 0x123134u);
    ctx->pc = 0x123130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12312Cu;
    // 0x123130: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119700u, 0x12312Cu, 0x123134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123134u;
label_123134:
    // 0x123134: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x123134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x123138: 0x26858028  addiu       $a1, $s4, -0x7FD8
    ctx->pc = 0x123138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294934568));
    // 0x12313c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12313cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123140: 0xc08040e  jal         func_201038
    ctx->pc = 0x123140u;
    SET_GPR_U32(ctx, 31, 0x123148u);
    ctx->pc = 0x123144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123140u;
    // 0x123144: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x123140u, 0x123148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123148u;
label_123148:
    // 0x123148: 0x2652053c  addiu       $s2, $s2, 0x53C
    ctx->pc = 0x123148u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1340));
    // 0x12314c: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x12314Cu;
    SET_GPR_U32(ctx, 31, 0x123154u);
    ctx->pc = 0x123150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12314Cu;
    // 0x123150: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x12314Cu, 0x123154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123154u;
label_123154:
    // 0x123154: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x123154u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x123158: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x123158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12315c: 0x661fff5  bgez        $s3, . + 4 + (-0xB << 2)
    ctx->pc = 0x12315Cu;
    {
        const bool branch_taken_0x12315c = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x123160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12315Cu;
        // 0x123160: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12315c) {
            ctx->pc = 0x123134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123134;
        }
    }
    ctx->pc = 0x123164u;
label_123164:
    // 0x123164: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x123164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_123168:
    // 0x123168: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x123168u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_12316c:
    // 0x12316c: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x12316cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x123170: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x123170u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x123174: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x123174u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x123178: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x123178u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x12317c: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x12317cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x123180: 0xdfb500a8  ld          $s5, 0xA8($sp)
    ctx->pc = 0x123180u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x123184: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x123184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x123188: 0x3e00008  jr          $ra
    ctx->pc = 0x123188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123188u;
        // 0x12318c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123190u;
label_123190:
    // 0x123190: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x123190u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123194: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x123194u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x123198: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x123198u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12319c: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x12319cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1231a0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1231a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1231a4:
    // 0x1231a4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1231a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1231a8: 0x10940004  beq         $a0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1231A8u;
    {
        const bool branch_taken_0x1231a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        ctx->pc = 0x1231ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231A8u;
        // 0x1231ac: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1231a8) {
            ctx->pc = 0x1231BCu;
            goto label_1231bc;
        }
    }
    ctx->pc = 0x1231B0u;
    // 0x1231b0: 0xc043420  jal         func_10D080
    ctx->pc = 0x1231B0u;
    SET_GPR_U32(ctx, 31, 0x1231B8u);
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x1231B0u, 0x1231B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231B8u;
label_1231b8:
    // 0x1231b8: 0x2a2980a  movz        $s3, $s5, $v0
    ctx->pc = 0x1231b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 21));
label_1231bc:
    // 0x1231bc: 0x641fff9  bgez        $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1231BCu;
    {
        const bool branch_taken_0x1231bc = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1231C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231BCu;
        // 0x1231c0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1231bc) {
            ctx->pc = 0x1231A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1231a4;
        }
    }
    ctx->pc = 0x1231C4u;
    // 0x1231c4: 0x5660ffe9  bnel        $s3, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1231C4u;
    {
        const bool branch_taken_0x1231c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1231c4) {
            ctx->pc = 0x1231C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1231C4u;
            // 0x1231c8: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12316Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12316c;
        }
    }
    ctx->pc = 0x1231CCu;
    // 0x1231cc: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1231ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1231d0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1231d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1231d4: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x1231D4u;
    SET_GPR_U32(ctx, 31, 0x1231DCu);
    ctx->pc = 0x1231D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1231D4u;
    // 0x1231d8: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x1231D4u, 0x1231DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231DCu;
label_1231dc:
    // 0x1231dc: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1231DCu;
    SET_GPR_U32(ctx, 31, 0x1231E4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1231DCu, 0x1231E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231E4u;
label_1231e4:
    // 0x1231e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1231e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1231e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1231e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1231ec: 0xc041324  jal         func_104C90
    ctx->pc = 0x1231ECu;
    SET_GPR_U32(ctx, 31, 0x1231F4u);
    ctx->pc = 0x1231F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1231ECu;
    // 0x1231f0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1231ECu, 0x1231F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231F4u;
label_1231f4:
    // 0x1231f4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1231F4u;
    SET_GPR_U32(ctx, 31, 0x1231FCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1231F4u, 0x1231FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231FCu;
label_1231fc:
    // 0x1231fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1231fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123200: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x123200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123204: 0xc041324  jal         func_104C90
    ctx->pc = 0x123204u;
    SET_GPR_U32(ctx, 31, 0x12320Cu);
    ctx->pc = 0x123208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123204u;
    // 0x123208: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x123204u, 0x12320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12320Cu;
label_12320c:
    // 0x12320c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x12320Cu;
    {
        const bool branch_taken_0x12320c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12320Cu;
        // 0x123210: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12320c) {
            ctx->pc = 0x123164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123164;
        }
    }
    ctx->pc = 0x123214u;
label_123214:
    // 0x123214: 0x920f002c  lbu         $t7, 0x2C($s0)
    ctx->pc = 0x123214u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x123218: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x123218u;
    {
        const bool branch_taken_0x123218 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123218u;
        // 0x12321c: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123218) {
            ctx->pc = 0x123230u;
            goto label_123230;
        }
    }
    ctx->pc = 0x123220u;
    // 0x123220: 0xc04c57a  jal         func_1315E8
    ctx->pc = 0x123220u;
    SET_GPR_U32(ctx, 31, 0x123228u);
    ctx->pc = 0x1315E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315E8u, 0x123220u, 0x123228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123228u;
label_123228:
    // 0x123228: 0x5040ffd0  beql        $v0, $zero, . + 4 + (-0x30 << 2)
    ctx->pc = 0x123228u;
    {
        const bool branch_taken_0x123228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123228) {
            ctx->pc = 0x12322Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123228u;
            // 0x12322c: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12316Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12316c;
        }
    }
    ctx->pc = 0x123230u;
label_123230:
    // 0x123230: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x123230u;
    SET_GPR_U32(ctx, 31, 0x123238u);
    ctx->pc = 0x123234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123230u;
    // 0x123234: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x123230u, 0x123238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123238u;
label_123238:
    // 0x123238: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x123238u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12323c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x12323cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x123240: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x123240u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x123244: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x123244u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x123248: 0x11e0ffc7  beqz        $t7, . + 4 + (-0x39 << 2)
    ctx->pc = 0x123248u;
    {
        const bool branch_taken_0x123248 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123248u;
        // 0x12324c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123248) {
            ctx->pc = 0x123168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123168;
        }
    }
    ctx->pc = 0x123250u;
    // 0x123250: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x123250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123254: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x123254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_123258:
    // 0x123258: 0xc048cc2  jal         func_123308
    ctx->pc = 0x123258u;
    SET_GPR_U32(ctx, 31, 0x123260u);
    ctx->pc = 0x12325Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123258u;
    // 0x12325c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123308u, 0x123258u, 0x123260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123260u;
label_123260:
    // 0x123260: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x123260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x123264: 0x2a0f0003  slti        $t7, $s0, 0x3
    ctx->pc = 0x123264u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x123268: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x123268u;
    {
        const bool branch_taken_0x123268 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123268u;
        // 0x12326c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123268) {
            ctx->pc = 0x123258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123258;
        }
    }
    ctx->pc = 0x123270u;
    // 0x123270: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x123270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x123274: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x123274u;
    SET_GPR_U32(ctx, 31, 0x12327Cu);
    ctx->pc = 0x123278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123274u;
    // 0x123278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x123274u, 0x12327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12327Cu;
label_12327c:
    // 0x12327c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x12327cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123280: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x123280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x123284: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x123284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_123288:
    // 0x123288: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x123288u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12328c: 0x51e0ffb7  beql        $t7, $zero, . + 4 + (-0x49 << 2)
    ctx->pc = 0x12328Cu;
    {
        const bool branch_taken_0x12328c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12328c) {
            ctx->pc = 0x123290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12328Cu;
            // 0x123290: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12316Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12316c;
        }
    }
    ctx->pc = 0x123294u;
    // 0x123294: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x123294u;
    SET_GPR_U32(ctx, 31, 0x12329Cu);
    ctx->pc = 0x123298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123294u;
    // 0x123298: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x123294u, 0x12329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12329Cu;
label_12329c:
    // 0x12329c: 0x8c4d0040  lw          $t5, 0x40($v0)
    ctx->pc = 0x12329cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1232a0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1232a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1232a4: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x1232a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1232a8: 0xa1af0010  sb          $t7, 0x10($t5)
    ctx->pc = 0x1232a8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 15));
label_1232ac:
    // 0x1232ac: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x1232ACu;
    {
        const bool branch_taken_0x1232ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1232B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232ACu;
        // 0x1232b0: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232ac) {
            ctx->pc = 0x123168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123168;
        }
    }
    ctx->pc = 0x1232B4u;
label_1232b4:
    // 0x1232b4: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x1232B4u;
    SET_GPR_U32(ctx, 31, 0x1232BCu);
    ctx->pc = 0x1232B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1232B4u;
    // 0x1232b8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x1232B4u, 0x1232BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1232BCu;
label_1232bc:
    // 0x1232bc: 0x5440ffab  bnel        $v0, $zero, . + 4 + (-0x55 << 2)
    ctx->pc = 0x1232BCu;
    {
        const bool branch_taken_0x1232bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1232bc) {
            ctx->pc = 0x1232C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1232BCu;
            // 0x1232c0: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12316Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12316c;
        }
    }
    ctx->pc = 0x1232C4u;
    // 0x1232c4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1232C4u;
    SET_GPR_U32(ctx, 31, 0x1232CCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1232C4u, 0x1232CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1232CCu;
label_1232cc:
    // 0x1232cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1232ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1232d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1232d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1232d4: 0xc041324  jal         func_104C90
    ctx->pc = 0x1232D4u;
    SET_GPR_U32(ctx, 31, 0x1232DCu);
    ctx->pc = 0x1232D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1232D4u;
    // 0x1232d8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1232D4u, 0x1232DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1232DCu;
label_1232dc:
    // 0x1232dc: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1232DCu;
    SET_GPR_U32(ctx, 31, 0x1232E4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1232DCu, 0x1232E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1232E4u;
label_1232e4:
    // 0x1232e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1232e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1232e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1232e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1232ec: 0xc041324  jal         func_104C90
    ctx->pc = 0x1232ECu;
    SET_GPR_U32(ctx, 31, 0x1232F4u);
    ctx->pc = 0x1232F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1232ECu;
    // 0x1232f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1232ECu, 0x1232F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1232F4u;
label_1232f4:
    // 0x1232f4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1232f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1232f8: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x1232f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1232fc: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1232FCu;
    {
        const bool branch_taken_0x1232fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232FCu;
        // 0x123300: 0xa20f0005  sb          $t7, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232fc) {
            ctx->pc = 0x1232ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1232ac;
        }
    }
    ctx->pc = 0x123304u;
    // 0x123304: 0x0  nop
    ctx->pc = 0x123304u;
    // NOP
    ctx->pc = 0x123308u;
}
