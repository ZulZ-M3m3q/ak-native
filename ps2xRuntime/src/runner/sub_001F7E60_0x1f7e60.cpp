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

// Function: sub_001F7E60
// Address: 0x1f7e60 - 0x1f7f00
void sub_001F7E60_0x1f7e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7E60_0x1f7e60");
#endif

    switch (ctx->pc) {
        case 0x1f7e78u: goto label_1f7e78;
        case 0x1f7ed8u: goto label_1f7ed8;
        case 0x1f7eecu: goto label_1f7eec;
        default: break;
    }

    ctx->pc = 0x1f7e60u;

    // 0x1f7e60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f7e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f7e64: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x1f7e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x1f7e68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f7e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7e6c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f7e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f7e70: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1F7E70u;
    SET_GPR_U32(ctx, 31, 0x1F7E78u);
    ctx->pc = 0x1F7E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7E70u;
    // 0x1f7e74: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1F7E70u, 0x1F7E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E78u;
label_1f7e78:
    // 0x1f7e78: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1f7e78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7e7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7e7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7e80: 0x39af0002  xori        $t7, $t5, 0x2
    ctx->pc = 0x1f7e80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)2);
    // 0x1f7e84: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F7E84u;
    {
        const bool branch_taken_0x1f7e84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E84u;
        // 0x1f7e88: 0x2dac0002  sltiu       $t4, $t5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e84) {
            ctx->pc = 0x1F7EE0u;
            goto label_1f7ee0;
        }
    }
    ctx->pc = 0x1F7E8Cu;
    // 0x1f7e8c: 0x15800015  bnez        $t4, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F7E8Cu;
    {
        const bool branch_taken_0x1f7e8c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E8Cu;
        // 0x1f7e90: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e8c) {
            ctx->pc = 0x1F7EE4u;
            goto label_1f7ee4;
        }
    }
    ctx->pc = 0x1F7E94u;
    // 0x1f7e94: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1f7e94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f7e98: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F7E98u;
    {
        const bool branch_taken_0x1f7e98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E98u;
        // 0x1f7e9c: 0x39af0004  xori        $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e98) {
            ctx->pc = 0x1F7EE4u;
            goto label_1f7ee4;
        }
    }
    ctx->pc = 0x1F7EA0u;
    // 0x1f7ea0: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F7EA0u;
    {
        const bool branch_taken_0x1f7ea0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7EA0u;
        // 0x1f7ea4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ea0) {
            ctx->pc = 0x1F7EE4u;
            goto label_1f7ee4;
        }
    }
    ctx->pc = 0x1F7EA8u;
    // 0x1f7ea8: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x1f7ea8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f7eac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7eacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7eb0: 0x5a0000c  bltz        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x1F7EB0u;
    {
        const bool branch_taken_0x1f7eb0 = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x1F7EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7EB0u;
        // 0x1f7eb4: 0x29af0020  slti        $t7, $t5, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7eb0) {
            ctx->pc = 0x1F7EE4u;
            goto label_1f7ee4;
        }
    }
    ctx->pc = 0x1F7EB8u;
    // 0x1f7eb8: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F7EB8u;
    {
        const bool branch_taken_0x1f7eb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7EB8u;
        // 0x1f7ebc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7eb8) {
            ctx->pc = 0x1F7EE4u;
            goto label_1f7ee4;
        }
    }
    ctx->pc = 0x1F7EC0u;
    // 0x1f7ec0: 0x29af003d  slti        $t7, $t5, 0x3D
    ctx->pc = 0x1f7ec0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1f7ec4: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F7EC4u;
    {
        const bool branch_taken_0x1f7ec4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7EC4u;
        // 0x1f7ec8: 0x240e003c  addiu       $t6, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ec4) {
            ctx->pc = 0x1F7EECu;
            goto label_1f7eec;
        }
    }
    ctx->pc = 0x1F7ECCu;
    // 0x1f7ecc: 0xdfaf0010  ld          $t7, 0x10($sp)
    ctx->pc = 0x1f7eccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7ed0: 0x25aeffc4  addiu       $t6, $t5, -0x3C
    ctx->pc = 0x1f7ed0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967236));
    // 0x1f7ed4: 0x1cf7814  dsllv       $t7, $t7, $t6
    ctx->pc = 0x1f7ed4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (GPR_U32(ctx, 14) & 0x3F));
label_1f7ed8:
    // 0x1f7ed8: 0xf103c  dsll32      $v0, $t7, 0
    ctx->pc = 0x1f7ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f7edc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1f7edcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_1f7ee0:
    // 0x1f7ee0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f7ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1f7ee4:
    // 0x1f7ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7EE4u;
        // 0x1f7ee8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7EECu;
label_1f7eec:
    // 0x1f7eec: 0xdfaf0010  ld          $t7, 0x10($sp)
    ctx->pc = 0x1f7eecu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7ef0: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x1f7ef0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1f7ef4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F7EF4u;
    {
        const bool branch_taken_0x1f7ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7EF4u;
        // 0x1f7ef8: 0x1cf7816  dsrlv       $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ef4) {
            ctx->pc = 0x1F7ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7ed8;
        }
    }
    ctx->pc = 0x1F7EFCu;
    // 0x1f7efc: 0x0  nop
    ctx->pc = 0x1f7efcu;
    // NOP
    ctx->pc = 0x1f7f00u;
}
