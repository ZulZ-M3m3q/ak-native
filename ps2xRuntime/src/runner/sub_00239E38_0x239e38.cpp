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

// Function: sub_00239E38
// Address: 0x239e38 - 0x239eb0
void sub_00239E38_0x239e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239E38_0x239e38");
#endif

    switch (ctx->pc) {
        case 0x239e38u: goto label_239e38;
        case 0x239e3cu: goto label_239e3c;
        case 0x239e40u: goto label_239e40;
        case 0x239e44u: goto label_239e44;
        case 0x239e48u: goto label_239e48;
        case 0x239e4cu: goto label_239e4c;
        case 0x239e50u: goto label_239e50;
        case 0x239e54u: goto label_239e54;
        case 0x239e58u: goto label_239e58;
        case 0x239e5cu: goto label_239e5c;
        case 0x239e60u: goto label_239e60;
        case 0x239e64u: goto label_239e64;
        case 0x239e68u: goto label_239e68;
        case 0x239e6cu: goto label_239e6c;
        case 0x239e70u: goto label_239e70;
        case 0x239e74u: goto label_239e74;
        case 0x239e78u: goto label_239e78;
        case 0x239e7cu: goto label_239e7c;
        case 0x239e80u: goto label_239e80;
        case 0x239e84u: goto label_239e84;
        case 0x239e88u: goto label_239e88;
        case 0x239e8cu: goto label_239e8c;
        case 0x239e90u: goto label_239e90;
        case 0x239e94u: goto label_239e94;
        case 0x239e98u: goto label_239e98;
        case 0x239e9cu: goto label_239e9c;
        case 0x239ea0u: goto label_239ea0;
        case 0x239ea4u: goto label_239ea4;
        case 0x239ea8u: goto label_239ea8;
        case 0x239eacu: goto label_239eac;
        default: break;
    }

    ctx->pc = 0x239e38u;

label_239e38:
    // 0x239e38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x239e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_239e3c:
    // 0x239e3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x239e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_239e40:
    // 0x239e40: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x239e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_239e44:
    // 0x239e44: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x239e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_239e48:
    // 0x239e48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x239e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_239e4c:
    // 0x239e4c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x239e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_239e50:
    // 0x239e50: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x239e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_239e54:
    // 0x239e54: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
label_239e58:
    if (ctx->pc == 0x239E58u) {
        ctx->pc = 0x239E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E54u;
        // 0x239e58: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239E5Cu;
        goto label_239e5c;
    }
    ctx->pc = 0x239E54u;
    {
        const bool branch_taken_0x239e54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x239E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E54u;
        // 0x239e58: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239e54) {
            ctx->pc = 0x239E90u;
            goto label_239e90;
        }
    }
    ctx->pc = 0x239E5Cu;
label_239e5c:
    // 0x239e5c: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
label_239e60:
    if (ctx->pc == 0x239E60u) {
        ctx->pc = 0x239E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E5Cu;
        // 0x239e60: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239E64u;
        goto label_239e64;
    }
    ctx->pc = 0x239E5Cu;
    {
        const bool branch_taken_0x239e5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x239e5c) {
            ctx->pc = 0x239E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239E5Cu;
            // 0x239e60: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239E88u;
            goto label_239e88;
        }
    }
    ctx->pc = 0x239E64u;
label_239e64:
    // 0x239e64: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x239e64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_239e68:
    // 0x239e68: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x239e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_239e6c:
    // 0x239e6c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_239e70:
    if (ctx->pc == 0x239E70u) {
        ctx->pc = 0x239E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E6Cu;
        // 0x239e70: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239E74u;
        goto label_239e74;
    }
    ctx->pc = 0x239E6Cu;
    {
        const bool branch_taken_0x239e6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E6Cu;
        // 0x239e70: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239e6c) {
            ctx->pc = 0x239E84u;
            goto label_239e84;
        }
    }
    ctx->pc = 0x239E74u;
label_239e74:
    // 0x239e74: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x239e74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_239e78:
    // 0x239e78: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x239e78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_239e7c:
    // 0x239e7c: 0x1c0f809  jalr        $t6
label_239e80:
    if (ctx->pc == 0x239E80u) {
        ctx->pc = 0x239E84u;
        goto label_239e84;
    }
    ctx->pc = 0x239E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x239E84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239E7Cu, 0x239E84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239E84u;
label_239e84:
    // 0x239e84: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x239e84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_239e88:
    // 0x239e88: 0x1620fff4  bnez        $s1, . + 4 + (-0xC << 2)
label_239e8c:
    if (ctx->pc == 0x239E8Cu) {
        ctx->pc = 0x239E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E88u;
        // 0x239e8c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239E90u;
        goto label_239e90;
    }
    ctx->pc = 0x239E88u;
    {
        const bool branch_taken_0x239e88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x239E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E88u;
        // 0x239e8c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239e88) {
            ctx->pc = 0x239E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239e5c;
        }
    }
    ctx->pc = 0x239E90u;
label_239e90:
    // 0x239e90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x239e90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_239e94:
    // 0x239e94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x239e94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_239e98:
    // 0x239e98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x239e98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_239e9c:
    // 0x239e9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x239e9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_239ea0:
    // 0x239ea0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x239ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_239ea4:
    // 0x239ea4: 0x3e00008  jr          $ra
label_239ea8:
    if (ctx->pc == 0x239EA8u) {
        ctx->pc = 0x239EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239EA4u;
        // 0x239ea8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239EACu;
        goto label_239eac;
    }
    ctx->pc = 0x239EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239EA4u;
        // 0x239ea8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239EACu;
label_239eac:
    // 0x239eac: 0x0  nop
    ctx->pc = 0x239eacu;
    // NOP
    ctx->pc = 0x239eb0u;
}
