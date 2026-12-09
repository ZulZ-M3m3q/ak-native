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

// Function: sub_001B6E38
// Address: 0x1b6e38 - 0x1b6eb8
void sub_001B6E38_0x1b6e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6E38_0x1b6e38");
#endif

    switch (ctx->pc) {
        case 0x1b6e38u: goto label_1b6e38;
        case 0x1b6e3cu: goto label_1b6e3c;
        case 0x1b6e40u: goto label_1b6e40;
        case 0x1b6e44u: goto label_1b6e44;
        case 0x1b6e48u: goto label_1b6e48;
        case 0x1b6e4cu: goto label_1b6e4c;
        case 0x1b6e50u: goto label_1b6e50;
        case 0x1b6e54u: goto label_1b6e54;
        case 0x1b6e58u: goto label_1b6e58;
        case 0x1b6e5cu: goto label_1b6e5c;
        case 0x1b6e60u: goto label_1b6e60;
        case 0x1b6e64u: goto label_1b6e64;
        case 0x1b6e68u: goto label_1b6e68;
        case 0x1b6e6cu: goto label_1b6e6c;
        case 0x1b6e70u: goto label_1b6e70;
        case 0x1b6e74u: goto label_1b6e74;
        case 0x1b6e78u: goto label_1b6e78;
        case 0x1b6e7cu: goto label_1b6e7c;
        case 0x1b6e80u: goto label_1b6e80;
        case 0x1b6e84u: goto label_1b6e84;
        case 0x1b6e88u: goto label_1b6e88;
        case 0x1b6e8cu: goto label_1b6e8c;
        case 0x1b6e90u: goto label_1b6e90;
        case 0x1b6e94u: goto label_1b6e94;
        case 0x1b6e98u: goto label_1b6e98;
        case 0x1b6e9cu: goto label_1b6e9c;
        case 0x1b6ea0u: goto label_1b6ea0;
        case 0x1b6ea4u: goto label_1b6ea4;
        case 0x1b6ea8u: goto label_1b6ea8;
        case 0x1b6eacu: goto label_1b6eac;
        case 0x1b6eb0u: goto label_1b6eb0;
        case 0x1b6eb4u: goto label_1b6eb4;
        default: break;
    }

    ctx->pc = 0x1b6e38u;

label_1b6e38:
    // 0x1b6e38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b6e3c:
    // 0x1b6e3c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b6e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b6e40:
    // 0x1b6e40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b6e44:
    // 0x1b6e44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b6e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b6e48:
    // 0x1b6e48: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b6e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b6e4c:
    // 0x1b6e4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b6e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b6e50:
    // 0x1b6e50: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b6e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b6e54:
    // 0x1b6e54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b6e54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b6e58:
    // 0x1b6e58: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x1b6e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1b6e5c:
    // 0x1b6e5c: 0x40f809  jalr        $v0
label_1b6e60:
    if (ctx->pc == 0x1B6E60u) {
        ctx->pc = 0x1B6E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E5Cu;
        // 0x1b6e60: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6E64u;
        goto label_1b6e64;
    }
    ctx->pc = 0x1B6E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B6E64u);
        ctx->pc = 0x1B6E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E5Cu;
        // 0x1b6e60: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6E5Cu, 0x1B6E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B6E64u;
label_1b6e64:
    // 0x1b6e64: 0x2e0f0010  sltiu       $t7, $s0, 0x10
    ctx->pc = 0x1b6e64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_1b6e68:
    // 0x1b6e68: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
label_1b6e6c:
    if (ctx->pc == 0x1B6E6Cu) {
        ctx->pc = 0x1B6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E68u;
        // 0x1b6e6c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6E70u;
        goto label_1b6e70;
    }
    ctx->pc = 0x1B6E68u;
    {
        const bool branch_taken_0x1b6e68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E68u;
        // 0x1b6e6c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6e68) {
            ctx->pc = 0x1B6EA8u;
            goto label_1b6ea8;
        }
    }
    ctx->pc = 0x1B6E70u;
label_1b6e70:
    // 0x1b6e70: 0x321000f0  andi        $s0, $s0, 0xF0
    ctx->pc = 0x1b6e70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)240);
label_1b6e74:
    // 0x1b6e74: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x1b6e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
label_1b6e78:
    // 0x1b6e78: 0x2027824  and         $t7, $s0, $v0
    ctx->pc = 0x1b6e78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_1b6e7c:
    // 0x1b6e7c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_1b6e80:
    if (ctx->pc == 0x1B6E80u) {
        ctx->pc = 0x1B6E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E7Cu;
        // 0x1b6e80: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6E84u;
        goto label_1b6e84;
    }
    ctx->pc = 0x1B6E7Cu;
    {
        const bool branch_taken_0x1b6e7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E7Cu;
        // 0x1b6e80: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6e7c) {
            ctx->pc = 0x1B6E90u;
            goto label_1b6e90;
        }
    }
    ctx->pc = 0x1B6E84u;
label_1b6e84:
    // 0x1b6e84: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1b6e84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
label_1b6e88:
    // 0x1b6e88: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b6e88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b6e8c:
    // 0x1b6e8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b6e8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b6e90:
    // 0x1b6e90: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1b6e90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1b6e94:
    // 0x1b6e94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b6e94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b6e98:
    // 0x1b6e98: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b6e98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b6e9c:
    // 0x1b6e9c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b6e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b6ea0:
    // 0x1b6ea0: 0x3e00008  jr          $ra
label_1b6ea4:
    if (ctx->pc == 0x1B6EA4u) {
        ctx->pc = 0x1B6EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EA0u;
        // 0x1b6ea4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6EA8u;
        goto label_1b6ea8;
    }
    ctx->pc = 0x1B6EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EA0u;
        // 0x1b6ea4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6EA8u;
label_1b6ea8:
    // 0x1b6ea8: 0x1602fff9  bne         $s0, $v0, . + 4 + (-0x7 << 2)
label_1b6eac:
    if (ctx->pc == 0x1B6EACu) {
        ctx->pc = 0x1B6EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EA8u;
        // 0x1b6eac: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6EB0u;
        goto label_1b6eb0;
    }
    ctx->pc = 0x1B6EA8u;
    {
        const bool branch_taken_0x1b6ea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B6EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EA8u;
        // 0x1b6eac: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6ea8) {
            ctx->pc = 0x1B6E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6e90;
        }
    }
    ctx->pc = 0x1B6EB0u;
label_1b6eb0:
    // 0x1b6eb0: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_1b6eb4:
    if (ctx->pc == 0x1B6EB4u) {
        ctx->pc = 0x1B6EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EB0u;
        // 0x1b6eb4: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6EB8u;
        goto label_fallthrough_0x1b6eb0;
    }
    ctx->pc = 0x1B6EB0u;
    {
        const bool branch_taken_0x1b6eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EB0u;
        // 0x1b6eb4: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6eb0) {
            ctx->pc = 0x1B6E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6e88;
        }
    }
label_fallthrough_0x1b6eb0:
    ctx->pc = 0x1B6EB8u;
}
