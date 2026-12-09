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

// Function: sub_001C01D8
// Address: 0x1c01d8 - 0x1c0238
void sub_001C01D8_0x1c01d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C01D8_0x1c01d8");
#endif

    switch (ctx->pc) {
        case 0x1c01f8u: goto label_1c01f8;
        case 0x1c0228u: goto label_1c0228;
        default: break;
    }

    ctx->pc = 0x1c01d8u;

    // 0x1c01d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c01d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c01dc: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x1c01dcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c01e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c01e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c01e4: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x1c01e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1c01e8: 0x8d8f0010  lw          $t7, 0x10($t4)
    ctx->pc = 0x1c01e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1c01ec: 0xf7102  srl         $t6, $t7, 4
    ctx->pc = 0x1c01ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x1c01f0: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1C01F0u;
    {
        const bool branch_taken_0x1c01f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C01F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C01F0u;
        // 0x1c01f4: 0x80682d  daddu       $t5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c01f0) {
            ctx->pc = 0x1C021Cu;
            goto label_1c021c;
        }
    }
    ctx->pc = 0x1C01F8u;
label_1c01f8:
    // 0x1c01f8: 0x78af0000  lq          $t7, 0x0($a1)
    ctx->pc = 0x1c01f8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c01fc: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1c01fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1c0200: 0x7daf0000  sq          $t7, 0x0($t5)
    ctx->pc = 0x1c0200u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), GPR_VEC(ctx, 15));
    // 0x1c0204: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1c0204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1c0208: 0x0  nop
    ctx->pc = 0x1c0208u;
    // NOP
    // 0x1c020c: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C020Cu;
    {
        const bool branch_taken_0x1c020c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C020Cu;
        // 0x1c0210: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c020c) {
            ctx->pc = 0x1C01F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c01f8;
        }
    }
    ctx->pc = 0x1C0214u;
    // 0x1c0214: 0x8d8f0010  lw          $t7, 0x10($t4)
    ctx->pc = 0x1c0214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1c0218: 0x8d840008  lw          $a0, 0x8($t4)
    ctx->pc = 0x1c0218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_1c021c:
    // 0x1c021c: 0x8f2821  addu        $a1, $a0, $t7
    ctx->pc = 0x1c021cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1c0220: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1C0220u;
    SET_GPR_U32(ctx, 31, 0x1C0228u);
    ctx->pc = 0x1C0224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0220u;
    // 0x1c0224: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1C0220u, 0x1C0228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0228u;
label_1c0228:
    // 0x1c0228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c0228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c022c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c022cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0230: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0230u;
        // 0x1c0234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0238u;
}
