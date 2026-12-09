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

// Function: sub_00130FD8
// Address: 0x130fd8 - 0x131128
void sub_00130FD8_0x130fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130FD8_0x130fd8");
#endif

    switch (ctx->pc) {
        case 0x130fe0u: goto label_130fe0;
        case 0x131010u: goto label_131010;
        case 0x131020u: goto label_131020;
        case 0x13104cu: goto label_13104c;
        case 0x13105cu: goto label_13105c;
        case 0x13106cu: goto label_13106c;
        case 0x13107cu: goto label_13107c;
        case 0x13108cu: goto label_13108c;
        case 0x13109cu: goto label_13109c;
        case 0x1310acu: goto label_1310ac;
        case 0x1310bcu: goto label_1310bc;
        case 0x1310ccu: goto label_1310cc;
        case 0x1310dcu: goto label_1310dc;
        case 0x1310ecu: goto label_1310ec;
        case 0x1310fcu: goto label_1310fc;
        default: break;
    }

    ctx->pc = 0x130fd8u;

    // 0x130fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x130FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130FE0u;
label_130fe0:
    // 0x130fe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x130fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x130fe4: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x130fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x130fe8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x130fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x130fec: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x130fecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x130ff0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x130ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x130ff4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x130ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x130ff8: 0x25d0a340  addiu       $s0, $t6, -0x5CC0
    ctx->pc = 0x130ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943552));
    // 0x130ffc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x130ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x131000: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x131000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131004: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x131004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x131008: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x131008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13100c: 0x25f332c8  addiu       $s3, $t7, 0x32C8
    ctx->pc = 0x13100cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 13000));
label_131010:
    // 0x131010: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x131010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x131014: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131018: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x131018u;
    SET_GPR_U32(ctx, 31, 0x131020u);
    ctx->pc = 0x13101Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131018u;
    // 0x13101c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x131018u, 0x131020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131020u;
label_131020:
    // 0x131020: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x131020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x131024: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x131024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131028: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x131028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13102c: 0x2e2e0005  sltiu       $t6, $s1, 0x5
    ctx->pc = 0x13102cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x131030: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x131030u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x131034: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x131034u;
    {
        const bool branch_taken_0x131034 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x131038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131034u;
        // 0x131038: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131034) {
            ctx->pc = 0x131010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131010;
        }
    }
    ctx->pc = 0x13103Cu;
    // 0x13103c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13103cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131040: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131044: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x131044u;
    SET_GPR_U32(ctx, 31, 0x13104Cu);
    ctx->pc = 0x131048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131044u;
    // 0x131048: 0x24a50f50  addiu       $a1, $a1, 0xF50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x131044u, 0x13104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13104Cu;
label_13104c:
    // 0x13104c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13104cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131050: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131054: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x131054u;
    SET_GPR_U32(ctx, 31, 0x13105Cu);
    ctx->pc = 0x131058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131054u;
    // 0x131058: 0x24a50f58  addiu       $a1, $a1, 0xF58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x131054u, 0x13105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13105Cu;
label_13105c:
    // 0x13105c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13105cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131060: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131064: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x131064u;
    SET_GPR_U32(ctx, 31, 0x13106Cu);
    ctx->pc = 0x131068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131064u;
    // 0x131068: 0x24a50f60  addiu       $a1, $a1, 0xF60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x131064u, 0x13106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13106Cu;
label_13106c:
    // 0x13106c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13106cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131070: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131074: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x131074u;
    SET_GPR_U32(ctx, 31, 0x13107Cu);
    ctx->pc = 0x131078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131074u;
    // 0x131078: 0x24a50fa0  addiu       $a1, $a1, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x131074u, 0x13107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13107Cu;
label_13107c:
    // 0x13107c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13107cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131080: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131084: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x131084u;
    SET_GPR_U32(ctx, 31, 0x13108Cu);
    ctx->pc = 0x131088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131084u;
    // 0x131088: 0x24a50f78  addiu       $a1, $a1, 0xF78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x131084u, 0x13108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13108Cu;
label_13108c:
    // 0x13108c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13108cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131090: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131094: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x131094u;
    SET_GPR_U32(ctx, 31, 0x13109Cu);
    ctx->pc = 0x131098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131094u;
    // 0x131098: 0x24a50fd0  addiu       $a1, $a1, 0xFD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x131094u, 0x13109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13109Cu;
label_13109c:
    // 0x13109c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13109cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1310a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1310a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1310a4: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x1310A4u;
    SET_GPR_U32(ctx, 31, 0x1310ACu);
    ctx->pc = 0x1310A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1310A4u;
    // 0x1310a8: 0x24a50fd8  addiu       $a1, $a1, 0xFD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x1310A4u, 0x1310ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1310ACu;
label_1310ac:
    // 0x1310ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1310acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1310b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1310b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1310b4: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x1310B4u;
    SET_GPR_U32(ctx, 31, 0x1310BCu);
    ctx->pc = 0x1310B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1310B4u;
    // 0x1310b8: 0x24a50f80  addiu       $a1, $a1, 0xF80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x1310B4u, 0x1310BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1310BCu;
label_1310bc:
    // 0x1310bc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1310bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1310c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1310c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1310c4: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x1310C4u;
    SET_GPR_U32(ctx, 31, 0x1310CCu);
    ctx->pc = 0x1310C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1310C4u;
    // 0x1310c8: 0x24a50f88  addiu       $a1, $a1, 0xF88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x1310C4u, 0x1310CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1310CCu;
label_1310cc:
    // 0x1310cc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1310ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1310d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1310d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1310d4: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x1310D4u;
    SET_GPR_U32(ctx, 31, 0x1310DCu);
    ctx->pc = 0x1310D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1310D4u;
    // 0x1310d8: 0x24a50f90  addiu       $a1, $a1, 0xF90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x1310D4u, 0x1310DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1310DCu;
label_1310dc:
    // 0x1310dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1310dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1310e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1310e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1310e4: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x1310E4u;
    SET_GPR_U32(ctx, 31, 0x1310ECu);
    ctx->pc = 0x1310E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1310E4u;
    // 0x1310e8: 0x24a50f98  addiu       $a1, $a1, 0xF98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x1310E4u, 0x1310ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1310ECu;
label_1310ec:
    // 0x1310ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1310ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1310f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1310f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1310f4: 0xc05c996  jal         func_172658
    ctx->pc = 0x1310F4u;
    SET_GPR_U32(ctx, 31, 0x1310FCu);
    ctx->pc = 0x1310F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1310F4u;
    // 0x1310f8: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x1310F4u, 0x1310FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1310FCu;
label_1310fc:
    // 0x1310fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1310fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131100: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x131100u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131104: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x131104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x131108: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x131108u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13110c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13110cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131110: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x131110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x131114: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x131114u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x131118: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x131118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13111c: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x13111Cu;
    ctx->pc = 0x131120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13111Cu;
    // 0x131120: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x131124u;
    // 0x131124: 0x0  nop
    ctx->pc = 0x131124u;
    // NOP
    ctx->pc = 0x131128u;
}
