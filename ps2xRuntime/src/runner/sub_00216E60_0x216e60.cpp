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

// Function: sub_00216E60
// Address: 0x216e60 - 0x216ef8
void sub_00216E60_0x216e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216E60_0x216e60");
#endif

    switch (ctx->pc) {
        case 0x216e8cu: goto label_216e8c;
        case 0x216eb4u: goto label_216eb4;
        case 0x216eb8u: goto label_216eb8;
        case 0x216ec0u: goto label_216ec0;
        case 0x216edcu: goto label_216edc;
        default: break;
    }

    ctx->pc = 0x216e60u;

    // 0x216e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x216e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216e64: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x216e64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x216e68: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x216e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x216e6c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x216e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x216e70: 0x8dcfbd24  lw          $t7, -0x42DC($t6)
    ctx->pc = 0x216e70u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BD24u));
    // 0x216e74: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x216e74u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x216e78: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x216E78u;
    {
        const bool branch_taken_0x216e78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x216E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E78u;
        // 0x216e7c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216e78) {
            ctx->pc = 0x216E8Cu;
            goto label_216e8c;
        }
    }
    ctx->pc = 0x216E80u;
    // 0x216e80: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x216e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x216e84: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x216E84u;
    SET_GPR_U32(ctx, 31, 0x216E8Cu);
    ctx->pc = 0x216E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216E84u;
    // 0x216e88: 0x24844e88  addiu       $a0, $a0, 0x4E88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x216E84u, 0x216E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E8Cu;
label_216e8c:
    // 0x216e8c: 0x260c001d  addiu       $t4, $s0, 0x1D
    ctx->pc = 0x216e8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 29));
    // 0x216e90: 0x240e1000  addiu       $t6, $zero, 0x1000
    ctx->pc = 0x216e90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x216e94: 0x318f0fff  andi        $t7, $t4, 0xFFF
    ctx->pc = 0x216e94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4095);
    // 0x216e98: 0x2604000d  addiu       $a0, $s0, 0xD
    ctx->pc = 0x216e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
    // 0x216e9c: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x216e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x216ea0: 0x2d8d1001  sltiu       $t5, $t4, 0x1001
    ctx->pc = 0x216ea0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)4097) ? 1 : 0);
    // 0x216ea4: 0x2c8f0081  sltiu       $t7, $a0, 0x81
    ctx->pc = 0x216ea4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x216ea8: 0x15a0000c  bnez        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x216EA8u;
    {
        const bool branch_taken_0x216ea8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x216EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EA8u;
        // 0x216eac: 0x31ce0fff  andi        $t6, $t6, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ea8) {
            ctx->pc = 0x216EDCu;
            goto label_216edc;
        }
    }
    ctx->pc = 0x216EB0u;
    // 0x216eb0: 0x20e8021  addu        $s0, $s0, $t6
    ctx->pc = 0x216eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_216eb4:
    // 0x216eb4: 0x2604000d  addiu       $a0, $s0, 0xD
    ctx->pc = 0x216eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
label_216eb8:
    // 0x216eb8: 0xc085bbe  jal         func_216EF8
    ctx->pc = 0x216EB8u;
    SET_GPR_U32(ctx, 31, 0x216EC0u);
    ctx->pc = 0x216EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216EF8u, 0x216EB8u, 0x216EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216EC0u;
label_216ec0:
    // 0x216ec0: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x216ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x216ec4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x216ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x216ec8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x216ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x216ecc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x216eccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216ed0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x216ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x216ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x216ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216ED4u;
        // 0x216ed8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216EDCu;
label_216edc:
    // 0x216edc: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x216EDCu;
    {
        const bool branch_taken_0x216edc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x216EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EDCu;
        // 0x216ee0: 0x318e007f  andi        $t6, $t4, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216edc) {
            ctx->pc = 0x216EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216eb8;
        }
    }
    ctx->pc = 0x216EE4u;
    // 0x216ee4: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x216ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x216ee8: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x216ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x216eec: 0x31ef007f  andi        $t7, $t7, 0x7F
    ctx->pc = 0x216eecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)127);
    // 0x216ef0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x216EF0u;
    {
        const bool branch_taken_0x216ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EF0u;
        // 0x216ef4: 0x20f8021  addu        $s0, $s0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ef0) {
            ctx->pc = 0x216EB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216eb4;
        }
    }
    ctx->pc = 0x216EF8u;
}
