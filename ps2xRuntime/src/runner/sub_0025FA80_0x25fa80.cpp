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

// Function: sub_0025FA80
// Address: 0x25fa80 - 0x25fb38
void sub_0025FA80_0x25fa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FA80_0x25fa80");
#endif

    switch (ctx->pc) {
        case 0x25fad4u: goto label_25fad4;
        default: break;
    }

    ctx->pc = 0x25fa80u;

    // 0x25fa80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25fa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25fa84: 0x248c0038  addiu       $t4, $a0, 0x38
    ctx->pc = 0x25fa84u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x25fa88: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x25fa88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25fa8c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25fa8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25fa90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25fa90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25fa94: 0x908f0048  lbu         $t7, 0x48($a0)
    ctx->pc = 0x25fa94u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x25fa98: 0x15e00021  bnez        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x25FA98u;
    {
        const bool branch_taken_0x25fa98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA98u;
        // 0x25fa9c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fa98) {
            ctx->pc = 0x25FB20u;
            goto label_25fb20;
        }
    }
    ctx->pc = 0x25FAA0u;
    // 0x25faa0: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x25faa0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x25faa4: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25faa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x25faa8: 0x8c8e0038  lw          $t6, 0x38($a0)
    ctx->pc = 0x25faa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x25faac: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x25faacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fab0: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x25fab0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x25fab4: 0x1ee702a  slt         $t6, $t7, $t6
    ctx->pc = 0x25fab4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x25fab8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x25fab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x25fabc: 0x3a0682d  daddu       $t5, $sp, $zero
    ctx->pc = 0x25fabcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fac0: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x25fac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x25fac4: 0x18e680a  movz        $t5, $t4, $t6
    ctx->pc = 0x25fac4u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 12));
    // 0x25fac8: 0x8db00000  lw          $s0, 0x0($t5)
    ctx->pc = 0x25fac8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x25facc: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x25FACCu;
    SET_GPR_U32(ctx, 31, 0x25FAD4u);
    ctx->pc = 0x25FAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FACCu;
    // 0x25fad0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x25FACCu, 0x25FAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FAD4u;
label_25fad4:
    // 0x25fad4: 0x8e2d003c  lw          $t5, 0x3C($s1)
    ctx->pc = 0x25fad4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x25fad8: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x25fad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x25fadc: 0x8e2e001c  lw          $t6, 0x1C($s1)
    ctx->pc = 0x25fadcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x25fae0: 0x1b06021  addu        $t4, $t5, $s0
    ctx->pc = 0x25fae0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
    // 0x25fae4: 0x8e2b002c  lw          $t3, 0x2C($s1)
    ctx->pc = 0x25fae4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x25fae8: 0xae2f0040  sw          $t7, 0x40($s1)
    ctx->pc = 0x25fae8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 15));
    // 0x25faec: 0xae2e0044  sw          $t6, 0x44($s1)
    ctx->pc = 0x25faecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 14));
    // 0x25faf0: 0xae2d0014  sw          $t5, 0x14($s1)
    ctx->pc = 0x25faf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 13));
    // 0x25faf4: 0x316f0008  andi        $t7, $t3, 0x8
    ctx->pc = 0x25faf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)8);
    // 0x25faf8: 0xae2d0018  sw          $t5, 0x18($s1)
    ctx->pc = 0x25faf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 13));
    // 0x25fafc: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x25FAFCu;
    {
        const bool branch_taken_0x25fafc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAFCu;
        // 0x25fb00: 0xae2c001c  sw          $t4, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fafc) {
            ctx->pc = 0x25FB18u;
            goto label_25fb18;
        }
    }
    ctx->pc = 0x25FB04u;
    // 0x25fb04: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x25FB04u;
    {
        const bool branch_taken_0x25fb04 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB04u;
        // 0x25fb08: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fb04) {
            ctx->pc = 0x25FB1Cu;
            goto label_25fb1c;
        }
    }
    ctx->pc = 0x25FB0Cu;
    // 0x25fb0c: 0x11800002  beqz        $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x25FB0Cu;
    {
        const bool branch_taken_0x25fb0c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB0Cu;
        // 0x25fb10: 0x356f0008  ori         $t7, $t3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fb0c) {
            ctx->pc = 0x25FB18u;
            goto label_25fb18;
        }
    }
    ctx->pc = 0x25FB14u;
    // 0x25fb14: 0xae2f002c  sw          $t7, 0x2C($s1)
    ctx->pc = 0x25fb14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 15));
label_25fb18:
    // 0x25fb18: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x25fb18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25fb1c:
    // 0x25fb1c: 0xa22f0048  sb          $t7, 0x48($s1)
    ctx->pc = 0x25fb1cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 72), (uint8_t)GPR_U32(ctx, 15));
label_25fb20:
    // 0x25fb20: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25fb20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25fb24: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25fb24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25fb28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25fb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25fb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x25FB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB2Cu;
        // 0x25fb30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FB34u;
    // 0x25fb34: 0x0  nop
    ctx->pc = 0x25fb34u;
    // NOP
    ctx->pc = 0x25fb38u;
}
