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

// Function: sub_0016BFB8
// Address: 0x16bfb8 - 0x16c008
void sub_0016BFB8_0x16bfb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BFB8_0x16bfb8");
#endif

    switch (ctx->pc) {
        case 0x16bfb8u: goto label_16bfb8;
        case 0x16bfbcu: goto label_16bfbc;
        case 0x16bfc0u: goto label_16bfc0;
        case 0x16bfc4u: goto label_16bfc4;
        case 0x16bfc8u: goto label_16bfc8;
        case 0x16bfccu: goto label_16bfcc;
        case 0x16bfd0u: goto label_16bfd0;
        case 0x16bfd4u: goto label_16bfd4;
        case 0x16bfd8u: goto label_16bfd8;
        case 0x16bfdcu: goto label_16bfdc;
        case 0x16bfe0u: goto label_16bfe0;
        case 0x16bfe4u: goto label_16bfe4;
        case 0x16bfe8u: goto label_16bfe8;
        case 0x16bfecu: goto label_16bfec;
        case 0x16bff0u: goto label_16bff0;
        case 0x16bff4u: goto label_16bff4;
        case 0x16bff8u: goto label_16bff8;
        case 0x16bffcu: goto label_16bffc;
        case 0x16c000u: goto label_16c000;
        case 0x16c004u: goto label_16c004;
        default: break;
    }

    ctx->pc = 0x16bfb8u;

label_16bfb8:
    // 0x16bfb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bfb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16bfbc:
    // 0x16bfbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bfbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16bfc0:
    // 0x16bfc0: 0x8c8d00e0  lw          $t5, 0xE0($a0)
    ctx->pc = 0x16bfc0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
label_16bfc4:
    // 0x16bfc4: 0x11a0000c  beqz        $t5, . + 4 + (0xC << 2)
label_16bfc8:
    if (ctx->pc == 0x16BFC8u) {
        ctx->pc = 0x16BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFC4u;
        // 0x16bfc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BFCCu;
        goto label_16bfcc;
    }
    ctx->pc = 0x16BFC4u;
    {
        const bool branch_taken_0x16bfc4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFC4u;
        // 0x16bfc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bfc4) {
            ctx->pc = 0x16BFF8u;
            goto label_16bff8;
        }
    }
    ctx->pc = 0x16BFCCu;
label_16bfcc:
    // 0x16bfcc: 0x8c8f0120  lw          $t7, 0x120($a0)
    ctx->pc = 0x16bfccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 288)));
label_16bfd0:
    // 0x16bfd0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x16bfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_16bfd4:
    // 0x16bfd4: 0x19e0000a  blez        $t7, . + 4 + (0xA << 2)
label_16bfd8:
    if (ctx->pc == 0x16BFD8u) {
        ctx->pc = 0x16BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFD4u;
        // 0x16bfd8: 0xac8f0120  sw          $t7, 0x120($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 288), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BFDCu;
        goto label_16bfdc;
    }
    ctx->pc = 0x16BFD4u;
    {
        const bool branch_taken_0x16bfd4 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x16BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFD4u;
        // 0x16bfd8: 0xac8f0120  sw          $t7, 0x120($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 288), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bfd4) {
            ctx->pc = 0x16C000u;
            goto label_16c000;
        }
    }
    ctx->pc = 0x16BFDCu;
label_16bfdc:
    // 0x16bfdc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x16bfdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_16bfe0:
    // 0x16bfe0: 0xac8f011c  sw          $t7, 0x11C($a0)
    ctx->pc = 0x16bfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 284), GPR_U32(ctx, 15));
label_16bfe4:
    // 0x16bfe4: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x16bfe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16bfe8:
    // 0x16bfe8: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x16bfe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_16bfec:
    // 0x16bfec: 0x1e0f809  jalr        $t7
label_16bff0:
    if (ctx->pc == 0x16BFF0u) {
        ctx->pc = 0x16BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFECu;
        // 0x16bff0: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BFF4u;
        goto label_16bff4;
    }
    ctx->pc = 0x16BFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16BFF4u);
        ctx->pc = 0x16BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFECu;
        // 0x16bff0: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BFECu, 0x16BFF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BFF4u;
label_16bff4:
    // 0x16bff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bff8:
    // 0x16bff8: 0x3e00008  jr          $ra
label_16bffc:
    if (ctx->pc == 0x16BFFCu) {
        ctx->pc = 0x16BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFF8u;
        // 0x16bffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C000u;
        goto label_16c000;
    }
    ctx->pc = 0x16BFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFF8u;
        // 0x16bffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C000u;
label_16c000:
    // 0x16c000: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_16c004:
    if (ctx->pc == 0x16C004u) {
        ctx->pc = 0x16C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C000u;
        // 0x16c004: 0xac80011c  sw          $zero, 0x11C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 284), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C008u;
        goto label_fallthrough_0x16c000;
    }
    ctx->pc = 0x16C000u;
    {
        const bool branch_taken_0x16c000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C000u;
        // 0x16c004: 0xac80011c  sw          $zero, 0x11C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 284), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c000) {
            ctx->pc = 0x16BFE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16bfe4;
        }
    }
label_fallthrough_0x16c000:
    ctx->pc = 0x16C008u;
}
