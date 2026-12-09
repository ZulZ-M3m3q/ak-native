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

// Function: sub_00225FB8
// Address: 0x225fb8 - 0x226020
void sub_00225FB8_0x225fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225FB8_0x225fb8");
#endif

    switch (ctx->pc) {
        case 0x225fb8u: goto label_225fb8;
        case 0x225fbcu: goto label_225fbc;
        case 0x225fc0u: goto label_225fc0;
        case 0x225fc4u: goto label_225fc4;
        case 0x225fc8u: goto label_225fc8;
        case 0x225fccu: goto label_225fcc;
        case 0x225fd0u: goto label_225fd0;
        case 0x225fd4u: goto label_225fd4;
        case 0x225fd8u: goto label_225fd8;
        case 0x225fdcu: goto label_225fdc;
        case 0x225fe0u: goto label_225fe0;
        case 0x225fe4u: goto label_225fe4;
        case 0x225fe8u: goto label_225fe8;
        case 0x225fecu: goto label_225fec;
        case 0x225ff0u: goto label_225ff0;
        case 0x225ff4u: goto label_225ff4;
        case 0x225ff8u: goto label_225ff8;
        case 0x225ffcu: goto label_225ffc;
        case 0x226000u: goto label_226000;
        case 0x226004u: goto label_226004;
        case 0x226008u: goto label_226008;
        case 0x22600cu: goto label_22600c;
        case 0x226010u: goto label_226010;
        case 0x226014u: goto label_226014;
        case 0x226018u: goto label_226018;
        case 0x22601cu: goto label_22601c;
        default: break;
    }

    ctx->pc = 0x225fb8u;

label_225fb8:
    // 0x225fb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x225fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_225fbc:
    // 0x225fbc: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x225fbcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_225fc0:
    // 0x225fc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x225fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_225fc4:
    // 0x225fc4: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x225fc4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_225fc8:
    // 0x225fc8: 0x8c840034  lw          $a0, 0x34($a0)
    ctx->pc = 0x225fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_225fcc:
    // 0x225fcc: 0x47043  sra         $t6, $a0, 1
    ctx->pc = 0x225fccu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 4), 1));
label_225fd0:
    // 0x225fd0: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x225fd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_225fd4:
    // 0x225fd4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x225fd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_225fd8:
    // 0x225fd8: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_225fdc:
    if (ctx->pc == 0x225FDCu) {
        ctx->pc = 0x225FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225FD8u;
        // 0x225fdc: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225FE0u;
        goto label_225fe0;
    }
    ctx->pc = 0x225FD8u;
    {
        const bool branch_taken_0x225fd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x225FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225FD8u;
        // 0x225fdc: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225fd8) {
            ctx->pc = 0x226014u;
            goto label_226014;
        }
    }
    ctx->pc = 0x225FE0u;
label_225fe0:
    // 0x225fe0: 0x8daf0030  lw          $t7, 0x30($t5)
    ctx->pc = 0x225fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 48)));
label_225fe4:
    // 0x225fe4: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x225fe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_225fe8:
    // 0x225fe8: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x225fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_225fec:
    // 0x225fec: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x225fecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_225ff0:
    // 0x225ff0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x225ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_225ff4:
    // 0x225ff4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x225ff4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_225ff8:
    // 0x225ff8: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x225ff8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_225ffc:
    // 0x225ffc: 0x25a50010  addiu       $a1, $t5, 0x10
    ctx->pc = 0x225ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
label_226000:
    // 0x226000: 0x1c0f809  jalr        $t6
label_226004:
    if (ctx->pc == 0x226004u) {
        ctx->pc = 0x226004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226000u;
        // 0x226004: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226008u;
        goto label_226008;
    }
    ctx->pc = 0x226000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x226008u);
        ctx->pc = 0x226004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226000u;
        // 0x226004: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226000u, 0x226008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226008u;
label_226008:
    // 0x226008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_22600c:
    // 0x22600c: 0x3e00008  jr          $ra
label_226010:
    if (ctx->pc == 0x226010u) {
        ctx->pc = 0x226010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22600Cu;
        // 0x226010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226014u;
        goto label_226014;
    }
    ctx->pc = 0x22600Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22600Cu;
        // 0x226010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22600Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226014u;
label_226014:
    // 0x226014: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_226018:
    if (ctx->pc == 0x226018u) {
        ctx->pc = 0x226018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226014u;
        // 0x226018: 0x8dae0030  lw          $t6, 0x30($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22601Cu;
        goto label_22601c;
    }
    ctx->pc = 0x226014u;
    {
        const bool branch_taken_0x226014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226014u;
        // 0x226018: 0x8dae0030  lw          $t6, 0x30($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226014) {
            ctx->pc = 0x225FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225ff8;
        }
    }
    ctx->pc = 0x22601Cu;
label_22601c:
    // 0x22601c: 0x0  nop
    ctx->pc = 0x22601cu;
    // NOP
    ctx->pc = 0x226020u;
}
