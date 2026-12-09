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

// Function: sub_00226088
// Address: 0x226088 - 0x2260f0
void sub_00226088_0x226088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226088_0x226088");
#endif

    switch (ctx->pc) {
        case 0x226088u: goto label_226088;
        case 0x22608cu: goto label_22608c;
        case 0x226090u: goto label_226090;
        case 0x226094u: goto label_226094;
        case 0x226098u: goto label_226098;
        case 0x22609cu: goto label_22609c;
        case 0x2260a0u: goto label_2260a0;
        case 0x2260a4u: goto label_2260a4;
        case 0x2260a8u: goto label_2260a8;
        case 0x2260acu: goto label_2260ac;
        case 0x2260b0u: goto label_2260b0;
        case 0x2260b4u: goto label_2260b4;
        case 0x2260b8u: goto label_2260b8;
        case 0x2260bcu: goto label_2260bc;
        case 0x2260c0u: goto label_2260c0;
        case 0x2260c4u: goto label_2260c4;
        case 0x2260c8u: goto label_2260c8;
        case 0x2260ccu: goto label_2260cc;
        case 0x2260d0u: goto label_2260d0;
        case 0x2260d4u: goto label_2260d4;
        case 0x2260d8u: goto label_2260d8;
        case 0x2260dcu: goto label_2260dc;
        case 0x2260e0u: goto label_2260e0;
        case 0x2260e4u: goto label_2260e4;
        case 0x2260e8u: goto label_2260e8;
        case 0x2260ecu: goto label_2260ec;
        default: break;
    }

    ctx->pc = 0x226088u;

label_226088:
    // 0x226088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_22608c:
    // 0x22608c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x22608cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_226090:
    // 0x226090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226094:
    // 0x226094: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x226094u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_226098:
    // 0x226098: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x226098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_22609c:
    // 0x22609c: 0x47043  sra         $t6, $a0, 1
    ctx->pc = 0x22609cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 4), 1));
label_2260a0:
    // 0x2260a0: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x2260a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_2260a4:
    // 0x2260a4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x2260a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_2260a8:
    // 0x2260a8: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_2260ac:
    if (ctx->pc == 0x2260ACu) {
        ctx->pc = 0x2260ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260A8u;
        // 0x2260ac: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2260B0u;
        goto label_2260b0;
    }
    ctx->pc = 0x2260A8u;
    {
        const bool branch_taken_0x2260a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2260ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260A8u;
        // 0x2260ac: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2260a8) {
            ctx->pc = 0x2260E4u;
            goto label_2260e4;
        }
    }
    ctx->pc = 0x2260B0u;
label_2260b0:
    // 0x2260b0: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x2260b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_2260b4:
    // 0x2260b4: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x2260b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_2260b8:
    // 0x2260b8: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x2260b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_2260bc:
    // 0x2260bc: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x2260bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_2260c0:
    // 0x2260c0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2260c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2260c4:
    // 0x2260c4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x2260c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2260c8:
    // 0x2260c8: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x2260c8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_2260cc:
    // 0x2260cc: 0x25a5000c  addiu       $a1, $t5, 0xC
    ctx->pc = 0x2260ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_2260d0:
    // 0x2260d0: 0x1c0f809  jalr        $t6
label_2260d4:
    if (ctx->pc == 0x2260D4u) {
        ctx->pc = 0x2260D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260D0u;
        // 0x2260d4: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2260D8u;
        goto label_2260d8;
    }
    ctx->pc = 0x2260D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2260D8u);
        ctx->pc = 0x2260D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260D0u;
        // 0x2260d4: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2260D0u, 0x2260D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2260D8u;
label_2260d8:
    // 0x2260d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2260d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2260dc:
    // 0x2260dc: 0x3e00008  jr          $ra
label_2260e0:
    if (ctx->pc == 0x2260E0u) {
        ctx->pc = 0x2260E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260DCu;
        // 0x2260e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2260E4u;
        goto label_2260e4;
    }
    ctx->pc = 0x2260DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2260E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260DCu;
        // 0x2260e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2260DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2260E4u;
label_2260e4:
    // 0x2260e4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_2260e8:
    if (ctx->pc == 0x2260E8u) {
        ctx->pc = 0x2260E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260E4u;
        // 0x2260e8: 0x8dae0010  lw          $t6, 0x10($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2260ECu;
        goto label_2260ec;
    }
    ctx->pc = 0x2260E4u;
    {
        const bool branch_taken_0x2260e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2260E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260E4u;
        // 0x2260e8: 0x8dae0010  lw          $t6, 0x10($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2260e4) {
            ctx->pc = 0x2260C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2260c8;
        }
    }
    ctx->pc = 0x2260ECu;
label_2260ec:
    // 0x2260ec: 0x0  nop
    ctx->pc = 0x2260ecu;
    // NOP
    ctx->pc = 0x2260f0u;
}
