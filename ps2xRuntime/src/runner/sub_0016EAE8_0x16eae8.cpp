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

// Function: sub_0016EAE8
// Address: 0x16eae8 - 0x16eb30
void sub_0016EAE8_0x16eae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EAE8_0x16eae8");
#endif

    switch (ctx->pc) {
        case 0x16eae8u: goto label_16eae8;
        case 0x16eaecu: goto label_16eaec;
        case 0x16eaf0u: goto label_16eaf0;
        case 0x16eaf4u: goto label_16eaf4;
        case 0x16eaf8u: goto label_16eaf8;
        case 0x16eafcu: goto label_16eafc;
        case 0x16eb00u: goto label_16eb00;
        case 0x16eb04u: goto label_16eb04;
        case 0x16eb08u: goto label_16eb08;
        case 0x16eb0cu: goto label_16eb0c;
        case 0x16eb10u: goto label_16eb10;
        case 0x16eb14u: goto label_16eb14;
        case 0x16eb18u: goto label_16eb18;
        case 0x16eb1cu: goto label_16eb1c;
        case 0x16eb20u: goto label_16eb20;
        case 0x16eb24u: goto label_16eb24;
        case 0x16eb28u: goto label_16eb28;
        case 0x16eb2cu: goto label_16eb2c;
        default: break;
    }

    ctx->pc = 0x16eae8u;

label_16eae8:
    // 0x16eae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16eae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16eaec:
    // 0x16eaec: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x16eaecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16eaf0:
    // 0x16eaf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16eaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16eaf4:
    // 0x16eaf4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16eaf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16eaf8:
    // 0x16eaf8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_16eafc:
    if (ctx->pc == 0x16EAFCu) {
        ctx->pc = 0x16EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EAF8u;
        // 0x16eafc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EB00u;
        goto label_16eb00;
    }
    ctx->pc = 0x16EAF8u;
    {
        const bool branch_taken_0x16eaf8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EAF8u;
        // 0x16eafc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16eaf8) {
            ctx->pc = 0x16EB14u;
            goto label_16eb14;
        }
    }
    ctx->pc = 0x16EB00u;
label_16eb00:
    // 0x16eb00: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16eb00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16eb04:
    // 0x16eb04: 0xa08f01b4  sb          $t7, 0x1B4($a0)
    ctx->pc = 0x16eb04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 436), (uint8_t)GPR_U32(ctx, 15));
label_16eb08:
    // 0x16eb08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16eb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16eb0c:
    // 0x16eb0c: 0x3e00008  jr          $ra
label_16eb10:
    if (ctx->pc == 0x16EB10u) {
        ctx->pc = 0x16EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB0Cu;
        // 0x16eb10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EB14u;
        goto label_16eb14;
    }
    ctx->pc = 0x16EB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB0Cu;
        // 0x16eb10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EB14u;
label_16eb14:
    // 0x16eb14: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x16eb14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_16eb18:
    // 0x16eb18: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x16eb18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16eb1c:
    // 0x16eb1c: 0x8dcd001c  lw          $t5, 0x1C($t6)
    ctx->pc = 0x16eb1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_16eb20:
    // 0x16eb20: 0x1a0f809  jalr        $t5
label_16eb24:
    if (ctx->pc == 0x16EB24u) {
        ctx->pc = 0x16EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB20u;
        // 0x16eb24: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EB28u;
        goto label_16eb28;
    }
    ctx->pc = 0x16EB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x16EB28u);
        ctx->pc = 0x16EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB20u;
        // 0x16eb24: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EB20u, 0x16EB28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16EB28u;
label_16eb28:
    // 0x16eb28: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_16eb2c:
    if (ctx->pc == 0x16EB2Cu) {
        ctx->pc = 0x16EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB28u;
        // 0x16eb2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EB30u;
        goto label_fallthrough_0x16eb28;
    }
    ctx->pc = 0x16EB28u;
    {
        const bool branch_taken_0x16eb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB28u;
        // 0x16eb2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16eb28) {
            ctx->pc = 0x16EB0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16eb0c;
        }
    }
label_fallthrough_0x16eb28:
    ctx->pc = 0x16EB30u;
}
