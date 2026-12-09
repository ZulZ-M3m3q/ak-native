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

// Function: sub_00138698
// Address: 0x138698 - 0x138718
void sub_00138698_0x138698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138698_0x138698");
#endif

    switch (ctx->pc) {
        case 0x138698u: goto label_138698;
        case 0x13869cu: goto label_13869c;
        case 0x1386a0u: goto label_1386a0;
        case 0x1386a4u: goto label_1386a4;
        case 0x1386a8u: goto label_1386a8;
        case 0x1386acu: goto label_1386ac;
        case 0x1386b0u: goto label_1386b0;
        case 0x1386b4u: goto label_1386b4;
        case 0x1386b8u: goto label_1386b8;
        case 0x1386bcu: goto label_1386bc;
        case 0x1386c0u: goto label_1386c0;
        case 0x1386c4u: goto label_1386c4;
        case 0x1386c8u: goto label_1386c8;
        case 0x1386ccu: goto label_1386cc;
        case 0x1386d0u: goto label_1386d0;
        case 0x1386d4u: goto label_1386d4;
        case 0x1386d8u: goto label_1386d8;
        case 0x1386dcu: goto label_1386dc;
        case 0x1386e0u: goto label_1386e0;
        case 0x1386e4u: goto label_1386e4;
        case 0x1386e8u: goto label_1386e8;
        case 0x1386ecu: goto label_1386ec;
        case 0x1386f0u: goto label_1386f0;
        case 0x1386f4u: goto label_1386f4;
        case 0x1386f8u: goto label_1386f8;
        case 0x1386fcu: goto label_1386fc;
        case 0x138700u: goto label_138700;
        case 0x138704u: goto label_138704;
        case 0x138708u: goto label_138708;
        case 0x13870cu: goto label_13870c;
        case 0x138710u: goto label_138710;
        case 0x138714u: goto label_138714;
        default: break;
    }

    ctx->pc = 0x138698u;

label_138698:
    // 0x138698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13869c:
    // 0x13869c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13869cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1386a0:
    // 0x1386a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1386a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1386a4:
    // 0x1386a4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1386a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1386a8:
    // 0x1386a8: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x1386a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1386ac:
    // 0x1386ac: 0x40f809  jalr        $v0
label_1386b0:
    if (ctx->pc == 0x1386B0u) {
        ctx->pc = 0x1386B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1386ACu;
        // 0x1386b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1386B4u;
        goto label_1386b4;
    }
    ctx->pc = 0x1386ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1386B4u);
        ctx->pc = 0x1386B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1386ACu;
        // 0x1386b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1386ACu, 0x1386B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1386B4u;
label_1386b4:
    // 0x1386b4: 0x8e0f001c  lw          $t7, 0x1C($s0)
    ctx->pc = 0x1386b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1386b8:
    // 0x1386b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1386b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1386bc:
    // 0x1386bc: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x1386bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1386c0:
    // 0x1386c0: 0x1e2782b  sltu        $t7, $t7, $v0
    ctx->pc = 0x1386c0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1386c4:
    // 0x1386c4: 0x51e00002  beql        $t7, $zero, . + 4 + (0x2 << 2)
label_1386c8:
    if (ctx->pc == 0x1386C8u) {
        ctx->pc = 0x1386C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1386C4u;
        // 0x1386c8: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1386CCu;
        goto label_1386cc;
    }
    ctx->pc = 0x1386C4u;
    {
        const bool branch_taken_0x1386c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1386c4) {
            ctx->pc = 0x1386C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1386C4u;
            // 0x1386c8: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1386D0u;
            goto label_1386d0;
        }
    }
    ctx->pc = 0x1386CCu;
label_1386cc:
    // 0x1386cc: 0xae0e001c  sw          $t6, 0x1C($s0)
    ctx->pc = 0x1386ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 14));
label_1386d0:
    // 0x1386d0: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1386d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1386d4:
    // 0x1386d4: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1386d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1386d8:
    // 0x1386d8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1386d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1386dc:
    // 0x1386dc: 0x8dc20014  lw          $v0, 0x14($t6)
    ctx->pc = 0x1386dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1386e0:
    // 0x1386e0: 0x40f809  jalr        $v0
label_1386e4:
    if (ctx->pc == 0x1386E4u) {
        ctx->pc = 0x1386E8u;
        goto label_1386e8;
    }
    ctx->pc = 0x1386E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1386E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1386E0u, 0x1386E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1386E8u;
label_1386e8:
    // 0x1386e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1386e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1386ec:
    // 0x1386ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1386f0:
    if (ctx->pc == 0x1386F0u) {
        ctx->pc = 0x1386F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1386ECu;
        // 0x1386f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1386F4u;
        goto label_1386f4;
    }
    ctx->pc = 0x1386ECu;
    {
        const bool branch_taken_0x1386ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1386F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1386ECu;
        // 0x1386f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1386ec) {
            ctx->pc = 0x138704u;
            goto label_138704;
        }
    }
    ctx->pc = 0x1386F4u;
label_1386f4:
    // 0x1386f4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1386f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1386f8:
    // 0x1386f8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1386f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1386fc:
    // 0x1386fc: 0x1c0f809  jalr        $t6
label_138700:
    if (ctx->pc == 0x138700u) {
        ctx->pc = 0x138704u;
        goto label_138704;
    }
    ctx->pc = 0x1386FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x138704u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1386FCu, 0x138704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138704u;
label_138704:
    // 0x138704: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x138704u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138708:
    // 0x138708: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x138708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13870c:
    // 0x13870c: 0x3e00008  jr          $ra
label_138710:
    if (ctx->pc == 0x138710u) {
        ctx->pc = 0x138710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13870Cu;
        // 0x138710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138714u;
        goto label_138714;
    }
    ctx->pc = 0x13870Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13870Cu;
        // 0x138710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13870Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138714u;
label_138714:
    // 0x138714: 0x0  nop
    ctx->pc = 0x138714u;
    // NOP
    ctx->pc = 0x138718u;
}
