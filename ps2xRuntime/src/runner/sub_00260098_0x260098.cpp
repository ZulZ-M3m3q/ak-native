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

// Function: sub_00260098
// Address: 0x260098 - 0x260108
void sub_00260098_0x260098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260098_0x260098");
#endif

    switch (ctx->pc) {
        case 0x260098u: goto label_260098;
        case 0x26009cu: goto label_26009c;
        case 0x2600a0u: goto label_2600a0;
        case 0x2600a4u: goto label_2600a4;
        case 0x2600a8u: goto label_2600a8;
        case 0x2600acu: goto label_2600ac;
        case 0x2600b0u: goto label_2600b0;
        case 0x2600b4u: goto label_2600b4;
        case 0x2600b8u: goto label_2600b8;
        case 0x2600bcu: goto label_2600bc;
        case 0x2600c0u: goto label_2600c0;
        case 0x2600c4u: goto label_2600c4;
        case 0x2600c8u: goto label_2600c8;
        case 0x2600ccu: goto label_2600cc;
        case 0x2600d0u: goto label_2600d0;
        case 0x2600d4u: goto label_2600d4;
        case 0x2600d8u: goto label_2600d8;
        case 0x2600dcu: goto label_2600dc;
        case 0x2600e0u: goto label_2600e0;
        case 0x2600e4u: goto label_2600e4;
        case 0x2600e8u: goto label_2600e8;
        case 0x2600ecu: goto label_2600ec;
        case 0x2600f0u: goto label_2600f0;
        case 0x2600f4u: goto label_2600f4;
        case 0x2600f8u: goto label_2600f8;
        case 0x2600fcu: goto label_2600fc;
        case 0x260100u: goto label_260100;
        case 0x260104u: goto label_260104;
        default: break;
    }

    ctx->pc = 0x260098u;

label_260098:
    // 0x260098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26009c:
    // 0x26009c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26009cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2600a0:
    // 0x2600a0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2600a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2600a4:
    // 0x2600a4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_2600a8:
    if (ctx->pc == 0x2600A8u) {
        ctx->pc = 0x2600A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600A4u;
        // 0x2600a8: 0x80682d  daddu       $t5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600ACu;
        goto label_2600ac;
    }
    ctx->pc = 0x2600A4u;
    {
        const bool branch_taken_0x2600a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2600A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600A4u;
        // 0x2600a8: 0x80682d  daddu       $t5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2600a4) {
            ctx->pc = 0x2600ECu;
            goto label_2600ec;
        }
    }
    ctx->pc = 0x2600ACu;
label_2600ac:
    // 0x2600ac: 0x8c8e001c  lw          $t6, 0x1C($a0)
    ctx->pc = 0x2600acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2600b0:
    // 0x2600b0: 0x4e782b  sltu        $t7, $v0, $t6
    ctx->pc = 0x2600b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_2600b4:
    // 0x2600b4: 0x51e0000e  beql        $t7, $zero, . + 4 + (0xE << 2)
label_2600b8:
    if (ctx->pc == 0x2600B8u) {
        ctx->pc = 0x2600B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600B4u;
        // 0x2600b8: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600BCu;
        goto label_2600bc;
    }
    ctx->pc = 0x2600B4u;
    {
        const bool branch_taken_0x2600b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2600b4) {
            ctx->pc = 0x2600B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2600B4u;
            // 0x2600b8: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2600F0u;
            goto label_2600f0;
        }
    }
    ctx->pc = 0x2600BCu;
label_2600bc:
    // 0x2600bc: 0x908f0048  lbu         $t7, 0x48($a0)
    ctx->pc = 0x2600bcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
label_2600c0:
    // 0x2600c0: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
label_2600c4:
    if (ctx->pc == 0x2600C4u) {
        ctx->pc = 0x2600C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600C0u;
        // 0x2600c4: 0x1c21023  subu        $v0, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600C8u;
        goto label_2600c8;
    }
    ctx->pc = 0x2600C0u;
    {
        const bool branch_taken_0x2600c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2600c0) {
            ctx->pc = 0x2600C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2600C0u;
            // 0x2600c4: 0x1c21023  subu        $v0, $t6, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2600E0u;
            goto label_2600e0;
        }
    }
    ctx->pc = 0x2600C8u;
label_2600c8:
    // 0x2600c8: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x2600c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_2600cc:
    // 0x2600cc: 0x8c8e0044  lw          $t6, 0x44($a0)
    ctx->pc = 0x2600ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_2600d0:
    // 0x2600d0: 0x8c8d0040  lw          $t5, 0x40($a0)
    ctx->pc = 0x2600d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_2600d4:
    // 0x2600d4: 0x4f7823  subu        $t7, $v0, $t7
    ctx->pc = 0x2600d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_2600d8:
    // 0x2600d8: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x2600d8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_2600dc:
    // 0x2600dc: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x2600dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_2600e0:
    // 0x2600e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2600e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2600e4:
    // 0x2600e4: 0x3e00008  jr          $ra
label_2600e8:
    if (ctx->pc == 0x2600E8u) {
        ctx->pc = 0x2600E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600E4u;
        // 0x2600e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600ECu;
        goto label_2600ec;
    }
    ctx->pc = 0x2600E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2600E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600E4u;
        // 0x2600e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2600E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2600ECu;
label_2600ec:
    // 0x2600ec: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x2600ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_2600f0:
    // 0x2600f0: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x2600f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_2600f4:
    // 0x2600f4: 0x40f809  jalr        $v0
label_2600f8:
    if (ctx->pc == 0x2600F8u) {
        ctx->pc = 0x2600FCu;
        goto label_2600fc;
    }
    ctx->pc = 0x2600F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2600FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2600F4u, 0x2600FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2600FCu;
label_2600fc:
    // 0x2600fc: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_260100:
    if (ctx->pc == 0x260100u) {
        ctx->pc = 0x260100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600FCu;
        // 0x260100: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260104u;
        goto label_260104;
    }
    ctx->pc = 0x2600FCu;
    {
        const bool branch_taken_0x2600fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600FCu;
        // 0x260100: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2600fc) {
            ctx->pc = 0x2600E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2600e4;
        }
    }
    ctx->pc = 0x260104u;
label_260104:
    // 0x260104: 0x0  nop
    ctx->pc = 0x260104u;
    // NOP
    ctx->pc = 0x260108u;
}
