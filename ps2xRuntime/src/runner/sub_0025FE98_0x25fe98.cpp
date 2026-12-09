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

// Function: sub_0025FE98
// Address: 0x25fe98 - 0x25ff38
void sub_0025FE98_0x25fe98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FE98_0x25fe98");
#endif

    switch (ctx->pc) {
        case 0x25fed0u: goto label_25fed0;
        case 0x25ff18u: goto label_25ff18;
        case 0x25ff20u: goto label_25ff20;
        default: break;
    }

    ctx->pc = 0x25fe98u;

    // 0x25fe98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25fe98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25fe9c: 0xa0800010  sb          $zero, 0x10($a0)
    ctx->pc = 0x25fe9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x25fea0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25fea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25fea4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25fea4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25fea8: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x25fea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x25feac: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25feacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x25feb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25feb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25feb4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x25feb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x25feb8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x25feb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x25febc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x25febcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x25fec0: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x25fec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x25fec4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x25fec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x25fec8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x25FEC8u;
    SET_GPR_U32(ctx, 31, 0x25FED0u);
    ctx->pc = 0x25FECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FEC8u;
    // 0x25fecc: 0xa2000034  sb          $zero, 0x34($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25FEC8u, 0x25FED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FED0u;
label_25fed0:
    // 0x25fed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25fed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fed4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25fed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25fed8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25fed8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25fedc: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x25FEDCu;
    ctx->pc = 0x25FEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FEDCu;
    // 0x25fee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x25FEE4u;
    // 0x25fee4: 0x0  nop
    ctx->pc = 0x25fee4u;
    // NOP
    // 0x25fee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25fee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25feec: 0x24ae0030  addiu       $t6, $a1, 0x30
    ctx->pc = 0x25feecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x25fef0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25fef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25fef4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25fef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x25fef8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25fef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fefc: 0x90af0034  lbu         $t7, 0x34($a1)
    ctx->pc = 0x25fefcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x25ff00: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x25FF00u;
    {
        const bool branch_taken_0x25ff00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF00u;
        // 0x25ff04: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff00) {
            ctx->pc = 0x25FF18u;
            goto label_25ff18;
        }
    }
    ctx->pc = 0x25FF08u;
    // 0x25ff08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25ff08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ff0c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25ff0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25ff10: 0x807b672  j           func_1ED9C8
    ctx->pc = 0x25FF10u;
    ctx->pc = 0x25FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FF10u;
    // 0x25ff14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED9C8u;
    sub_001ED9C8_0x1ed9c8(rdram, ctx, runtime); return;
    ctx->pc = 0x25FF18u;
label_25ff18:
    // 0x25ff18: 0xc07b692  jal         func_1EDA48
    ctx->pc = 0x25FF18u;
    SET_GPR_U32(ctx, 31, 0x25FF20u);
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x25FF18u, 0x25FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FF20u;
label_25ff20:
    // 0x25ff20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25ff20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ff24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25ff24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25ff28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25ff28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ff2c: 0x3e00008  jr          $ra
    ctx->pc = 0x25FF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF2Cu;
        // 0x25ff30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FF34u;
    // 0x25ff34: 0x0  nop
    ctx->pc = 0x25ff34u;
    // NOP
    ctx->pc = 0x25ff38u;
}
