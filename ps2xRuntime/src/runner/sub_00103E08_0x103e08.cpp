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

// Function: sub_00103E08
// Address: 0x103e08 - 0x103f48
void sub_00103E08_0x103e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103E08_0x103e08");
#endif

    switch (ctx->pc) {
        case 0x103e38u: goto label_103e38;
        case 0x103e40u: goto label_103e40;
        case 0x103e6cu: goto label_103e6c;
        case 0x103e80u: goto label_103e80;
        case 0x103e88u: goto label_103e88;
        case 0x103ebcu: goto label_103ebc;
        case 0x103ec8u: goto label_103ec8;
        case 0x103ed0u: goto label_103ed0;
        case 0x103f04u: goto label_103f04;
        case 0x103f14u: goto label_103f14;
        case 0x103f18u: goto label_103f18;
        case 0x103f3cu: goto label_103f3c;
        default: break;
    }

    ctx->pc = 0x103e08u;

    // 0x103e08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x103e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x103e0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103e10: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x103e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x103e14: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x103e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x103e18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x103e18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103e1c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x103e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x103e20: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x103e20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x103e24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x103e24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103e28: 0x248403f0  addiu       $a0, $a0, 0x3F0
    ctx->pc = 0x103e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1008));
    // 0x103e2c: 0x260503e8  addiu       $a1, $s0, 0x3E8
    ctx->pc = 0x103e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1000));
    // 0x103e30: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x103E30u;
    SET_GPR_U32(ctx, 31, 0x103E38u);
    ctx->pc = 0x103E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103E30u;
    // 0x103e34: 0x24060098  addiu       $a2, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x103E30u, 0x103E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103E38u;
label_103e38:
    // 0x103e38: 0xc040748  jal         func_101D20
    ctx->pc = 0x103E38u;
    SET_GPR_U32(ctx, 31, 0x103E40u);
    ctx->pc = 0x103E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103E38u;
    // 0x103e3c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D20u, 0x103E38u, 0x103E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103E40u;
label_103e40:
    // 0x103e40: 0xae0203e8  sw          $v0, 0x3E8($s0)
    ctx->pc = 0x103e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1000), GPR_U32(ctx, 2));
    // 0x103e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x103e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103e48: 0xae1203ec  sw          $s2, 0x3EC($s0)
    ctx->pc = 0x103e48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1004), GPR_U32(ctx, 18));
    // 0x103e4c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x103E4Cu;
    {
        const bool branch_taken_0x103e4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x103E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103E4Cu;
        // 0x103e50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103e4c) {
            ctx->pc = 0x103E6Cu;
            goto label_103e6c;
        }
    }
    ctx->pc = 0x103E54u;
    // 0x103e54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103e54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103e58: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x103e58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x103e5c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x103e5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x103e60: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x103e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x103e64: 0x8041390  j           func_104E40
    ctx->pc = 0x103E64u;
    ctx->pc = 0x103E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103E64u;
    // 0x103e68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104E40u;
    sub_00104E40_0x104e40(rdram, ctx, runtime); return;
    ctx->pc = 0x103E6Cu;
label_103e6c:
    // 0x103e6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103e6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103e70: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x103e70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x103e74: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x103e74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x103e78: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x103e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x103e7c: 0x3e00008  jr          $ra
label_103e80:
    if (ctx->pc == 0x103E80u) {
        ctx->pc = 0x103E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103E7Cu;
        // 0x103e80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103E84u;
        goto label_fallthrough_0x103e7c;
    }
    ctx->pc = 0x103E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103E7Cu;
        // 0x103e80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x103e7c:
    ctx->pc = 0x103E84u;
    // 0x103e84: 0x0  nop
    ctx->pc = 0x103e84u;
    // NOP
label_103e88:
    // 0x103e88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x103e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x103e8c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x103e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x103e90: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x103e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x103e94: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x103e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x103e98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x103e98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103e9c: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x103e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x103ea0: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x103ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x103ea4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x103ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x103ea8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x103ea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103eac: 0x8c850128  lw          $a1, 0x128($a0)
    ctx->pc = 0x103eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 296)));
    // 0x103eb0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x103eb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103eb4: 0xc040648  jal         func_101920
    ctx->pc = 0x103EB4u;
    SET_GPR_U32(ctx, 31, 0x103EBCu);
    ctx->pc = 0x103EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103EB4u;
    // 0x103eb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101920u, 0x103EB4u, 0x103EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103EBCu;
label_103ebc:
    // 0x103ebc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x103ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103ec0: 0xc0406b4  jal         func_101AD0
    ctx->pc = 0x103EC0u;
    SET_GPR_U32(ctx, 31, 0x103EC8u);
    ctx->pc = 0x103EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103EC0u;
    // 0x103ec4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AD0u, 0x103EC0u, 0x103EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103EC8u;
label_103ec8:
    // 0x103ec8: 0xc0406d8  jal         func_101B60
    ctx->pc = 0x103EC8u;
    SET_GPR_U32(ctx, 31, 0x103ED0u);
    ctx->pc = 0x103ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103EC8u;
    // 0x103ecc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B60u, 0x103EC8u, 0x103ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103ED0u;
label_103ed0:
    // 0x103ed0: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x103ed0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103ed4: 0x3c020009  lui         $v0, 0x9
    ctx->pc = 0x103ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9 << 16));
    // 0x103ed8: 0x1d1782b  sltu        $t7, $t6, $s1
    ctx->pc = 0x103ed8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x103edc: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x103EDCu;
    {
        const bool branch_taken_0x103edc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x103EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103EDCu;
        // 0x103ee0: 0x34423a80  ori         $v0, $v0, 0x3A80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14976);
        ctx->in_delay_slot = false;
        if (branch_taken_0x103edc) {
            ctx->pc = 0x103F1Cu;
            goto label_103f1c;
        }
    }
    ctx->pc = 0x103EE4u;
    // 0x103ee4: 0x1c27821  addu        $t7, $t6, $v0
    ctx->pc = 0x103ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x103ee8: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x103ee8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x103eec: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x103EECu;
    {
        const bool branch_taken_0x103eec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x103EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103EECu;
        // 0x103ef0: 0x26440190  addiu       $a0, $s2, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103eec) {
            ctx->pc = 0x103F3Cu;
            goto label_103f3c;
        }
    }
    ctx->pc = 0x103EF4u;
    // 0x103ef4: 0x26500118  addiu       $s0, $s2, 0x118
    ctx->pc = 0x103ef4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 280));
    // 0x103ef8: 0x24060258  addiu       $a2, $zero, 0x258
    ctx->pc = 0x103ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x103efc: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x103EFCu;
    SET_GPR_U32(ctx, 31, 0x103F04u);
    ctx->pc = 0x103F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103EFCu;
    // 0x103f00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x103EFCu, 0x103F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103F04u;
label_103f04:
    // 0x103f04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x103f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103f08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x103f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103f0c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x103F0Cu;
    SET_GPR_U32(ctx, 31, 0x103F14u);
    ctx->pc = 0x103F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103F0Cu;
    // 0x103f10: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x103F0Cu, 0x103F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103F14u;
label_103f14:
    // 0x103f14: 0xae510128  sw          $s1, 0x128($s2)
    ctx->pc = 0x103f14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 296), GPR_U32(ctx, 17));
label_103f18:
    // 0x103f18: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x103f18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_103f1c:
    // 0x103f1c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x103f1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103f20: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x103f20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x103f24: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x103f24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x103f28: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x103f28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x103f2c: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x103f2cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x103f30: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x103f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x103f34: 0x3e00008  jr          $ra
    ctx->pc = 0x103F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103F34u;
        // 0x103f38: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103F3Cu;
label_103f3c:
    // 0x103f3c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x103F3Cu;
    {
        const bool branch_taken_0x103f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103F3Cu;
        // 0x103f40: 0x26500118  addiu       $s0, $s2, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103f3c) {
            ctx->pc = 0x103F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103f18;
        }
    }
    ctx->pc = 0x103F44u;
    // 0x103f44: 0x0  nop
    ctx->pc = 0x103f44u;
    // NOP
    ctx->pc = 0x103f48u;
}
