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

// Function: sub_0012E938
// Address: 0x12e938 - 0x12ea88
void sub_0012E938_0x12e938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E938_0x12e938");
#endif

    switch (ctx->pc) {
        case 0x12e940u: goto label_12e940;
        case 0x12e970u: goto label_12e970;
        case 0x12e980u: goto label_12e980;
        case 0x12e9acu: goto label_12e9ac;
        case 0x12e9bcu: goto label_12e9bc;
        case 0x12e9ccu: goto label_12e9cc;
        case 0x12e9dcu: goto label_12e9dc;
        case 0x12e9ecu: goto label_12e9ec;
        case 0x12e9fcu: goto label_12e9fc;
        case 0x12ea0cu: goto label_12ea0c;
        case 0x12ea1cu: goto label_12ea1c;
        case 0x12ea2cu: goto label_12ea2c;
        case 0x12ea3cu: goto label_12ea3c;
        case 0x12ea4cu: goto label_12ea4c;
        case 0x12ea5cu: goto label_12ea5c;
        default: break;
    }

    ctx->pc = 0x12e938u;

    // 0x12e938: 0x3e00008  jr          $ra
    ctx->pc = 0x12E938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E940u;
label_12e940:
    // 0x12e940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12e940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12e944: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x12e944u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x12e948: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12e948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12e94c: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x12e94cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x12e950: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12e950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12e954: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12e954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12e958: 0x25d0a000  addiu       $s0, $t6, -0x6000
    ctx->pc = 0x12e958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942720));
    // 0x12e95c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12e95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12e960: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12e960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e964: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12e964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12e968: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12e968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e96c: 0x25f33118  addiu       $s3, $t7, 0x3118
    ctx->pc = 0x12e96cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12568));
label_12e970:
    // 0x12e970: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12e970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12e974: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e978: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x12E978u;
    SET_GPR_U32(ctx, 31, 0x12E980u);
    ctx->pc = 0x12E97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E978u;
    // 0x12e97c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x12E978u, 0x12E980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E980u;
label_12e980:
    // 0x12e980: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12e980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12e984: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12e984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12e988: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12e988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12e98c: 0x2e2e000a  sltiu       $t6, $s1, 0xA
    ctx->pc = 0x12e98cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x12e990: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12e990u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12e994: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12E994u;
    {
        const bool branch_taken_0x12e994 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E994u;
        // 0x12e998: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e994) {
            ctx->pc = 0x12E970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e970;
        }
    }
    ctx->pc = 0x12E99Cu;
    // 0x12e99c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e99cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e9a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e9a4: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x12E9A4u;
    SET_GPR_U32(ctx, 31, 0x12E9ACu);
    ctx->pc = 0x12E9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E9A4u;
    // 0x12e9a8: 0x24a5e8b0  addiu       $a1, $a1, -0x1750 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x12E9A4u, 0x12E9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E9ACu;
label_12e9ac:
    // 0x12e9ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e9acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e9b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e9b4: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x12E9B4u;
    SET_GPR_U32(ctx, 31, 0x12E9BCu);
    ctx->pc = 0x12E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E9B4u;
    // 0x12e9b8: 0x24a5e8b8  addiu       $a1, $a1, -0x1748 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x12E9B4u, 0x12E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E9BCu;
label_12e9bc:
    // 0x12e9bc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e9c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e9c4: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x12E9C4u;
    SET_GPR_U32(ctx, 31, 0x12E9CCu);
    ctx->pc = 0x12E9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E9C4u;
    // 0x12e9c8: 0x24a5e8c0  addiu       $a1, $a1, -0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x12E9C4u, 0x12E9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E9CCu;
label_12e9cc:
    // 0x12e9cc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e9d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e9d4: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x12E9D4u;
    SET_GPR_U32(ctx, 31, 0x12E9DCu);
    ctx->pc = 0x12E9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E9D4u;
    // 0x12e9d8: 0x24a5e900  addiu       $a1, $a1, -0x1700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x12E9D4u, 0x12E9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E9DCu;
label_12e9dc:
    // 0x12e9dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e9e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e9e4: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x12E9E4u;
    SET_GPR_U32(ctx, 31, 0x12E9ECu);
    ctx->pc = 0x12E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E9E4u;
    // 0x12e9e8: 0x24a5e8d8  addiu       $a1, $a1, -0x1728 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x12E9E4u, 0x12E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E9ECu;
label_12e9ec:
    // 0x12e9ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e9f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e9f4: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x12E9F4u;
    SET_GPR_U32(ctx, 31, 0x12E9FCu);
    ctx->pc = 0x12E9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E9F4u;
    // 0x12e9f8: 0x24a5e930  addiu       $a1, $a1, -0x16D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x12E9F4u, 0x12E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E9FCu;
label_12e9fc:
    // 0x12e9fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ea00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ea00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea04: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x12EA04u;
    SET_GPR_U32(ctx, 31, 0x12EA0Cu);
    ctx->pc = 0x12EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EA04u;
    // 0x12ea08: 0x24a5e938  addiu       $a1, $a1, -0x16C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x12EA04u, 0x12EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EA0Cu;
label_12ea0c:
    // 0x12ea0c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12ea0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ea10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ea10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea14: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x12EA14u;
    SET_GPR_U32(ctx, 31, 0x12EA1Cu);
    ctx->pc = 0x12EA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EA14u;
    // 0x12ea18: 0x24a5e8e0  addiu       $a1, $a1, -0x1720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x12EA14u, 0x12EA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EA1Cu;
label_12ea1c:
    // 0x12ea1c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12ea1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ea20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ea20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea24: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x12EA24u;
    SET_GPR_U32(ctx, 31, 0x12EA2Cu);
    ctx->pc = 0x12EA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EA24u;
    // 0x12ea28: 0x24a5e8e8  addiu       $a1, $a1, -0x1718 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x12EA24u, 0x12EA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EA2Cu;
label_12ea2c:
    // 0x12ea2c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12ea2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ea30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ea30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea34: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x12EA34u;
    SET_GPR_U32(ctx, 31, 0x12EA3Cu);
    ctx->pc = 0x12EA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EA34u;
    // 0x12ea38: 0x24a5e8f0  addiu       $a1, $a1, -0x1710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x12EA34u, 0x12EA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EA3Cu;
label_12ea3c:
    // 0x12ea3c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12ea3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ea40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ea40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea44: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x12EA44u;
    SET_GPR_U32(ctx, 31, 0x12EA4Cu);
    ctx->pc = 0x12EA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EA44u;
    // 0x12ea48: 0x24a5e8f8  addiu       $a1, $a1, -0x1708 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x12EA44u, 0x12EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EA4Cu;
label_12ea4c:
    // 0x12ea4c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12ea4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12ea50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ea50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea54: 0xc05c996  jal         func_172658
    ctx->pc = 0x12EA54u;
    SET_GPR_U32(ctx, 31, 0x12EA5Cu);
    ctx->pc = 0x12EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EA54u;
    // 0x12ea58: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x12EA54u, 0x12EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EA5Cu;
label_12ea5c:
    // 0x12ea5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ea5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12ea60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ea64: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12ea64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12ea68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12ea68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12ea6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12ea6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ea70: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x12ea70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x12ea74: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12ea74u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ea78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12ea78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12ea7c: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x12EA7Cu;
    ctx->pc = 0x12EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EA7Cu;
    // 0x12ea80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x12EA84u;
    // 0x12ea84: 0x0  nop
    ctx->pc = 0x12ea84u;
    // NOP
    ctx->pc = 0x12ea88u;
}
