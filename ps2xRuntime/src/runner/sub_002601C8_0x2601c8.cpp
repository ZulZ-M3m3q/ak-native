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

// Function: sub_002601C8
// Address: 0x2601c8 - 0x260240
void sub_002601C8_0x2601c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002601C8_0x2601c8");
#endif

    switch (ctx->pc) {
        case 0x2601c8u: goto label_2601c8;
        case 0x2601ccu: goto label_2601cc;
        case 0x2601d0u: goto label_2601d0;
        case 0x2601d4u: goto label_2601d4;
        case 0x2601d8u: goto label_2601d8;
        case 0x2601dcu: goto label_2601dc;
        case 0x2601e0u: goto label_2601e0;
        case 0x2601e4u: goto label_2601e4;
        case 0x2601e8u: goto label_2601e8;
        case 0x2601ecu: goto label_2601ec;
        case 0x2601f0u: goto label_2601f0;
        case 0x2601f4u: goto label_2601f4;
        case 0x2601f8u: goto label_2601f8;
        case 0x2601fcu: goto label_2601fc;
        case 0x260200u: goto label_260200;
        case 0x260204u: goto label_260204;
        case 0x260208u: goto label_260208;
        case 0x26020cu: goto label_26020c;
        case 0x260210u: goto label_260210;
        case 0x260214u: goto label_260214;
        case 0x260218u: goto label_260218;
        case 0x26021cu: goto label_26021c;
        case 0x260220u: goto label_260220;
        case 0x260224u: goto label_260224;
        case 0x260228u: goto label_260228;
        case 0x26022cu: goto label_26022c;
        case 0x260230u: goto label_260230;
        case 0x260234u: goto label_260234;
        case 0x260238u: goto label_260238;
        case 0x26023cu: goto label_26023c;
        default: break;
    }

    ctx->pc = 0x2601c8u;

label_2601c8:
    // 0x2601c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2601c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2601cc:
    // 0x2601cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2601ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2601d0:
    // 0x2601d0: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x2601d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2601d4:
    // 0x2601d4: 0x11c00013  beqz        $t6, . + 4 + (0x13 << 2)
label_2601d8:
    if (ctx->pc == 0x2601D8u) {
        ctx->pc = 0x2601D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601D4u;
        // 0x2601d8: 0x80682d  daddu       $t5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2601DCu;
        goto label_2601dc;
    }
    ctx->pc = 0x2601D4u;
    {
        const bool branch_taken_0x2601d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2601D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601D4u;
        // 0x2601d8: 0x80682d  daddu       $t5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2601d4) {
            ctx->pc = 0x260224u;
            goto label_260224;
        }
    }
    ctx->pc = 0x2601DCu;
label_2601dc:
    // 0x2601dc: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x2601dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2601e0:
    // 0x2601e0: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x2601e0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2601e4:
    // 0x2601e4: 0x51e00010  beql        $t7, $zero, . + 4 + (0x10 << 2)
label_2601e8:
    if (ctx->pc == 0x2601E8u) {
        ctx->pc = 0x2601E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601E4u;
        // 0x2601e8: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2601ECu;
        goto label_2601ec;
    }
    ctx->pc = 0x2601E4u;
    {
        const bool branch_taken_0x2601e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2601e4) {
            ctx->pc = 0x2601E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2601E4u;
            // 0x2601e8: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260228u;
            goto label_260228;
        }
    }
    ctx->pc = 0x2601ECu;
label_2601ec:
    // 0x2601ec: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x2601ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_2601f0:
    // 0x2601f0: 0x8c8c0024  lw          $t4, 0x24($a0)
    ctx->pc = 0x2601f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_2601f4:
    // 0x2601f4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2601f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_2601f8:
    // 0x2601f8: 0xa3af0000  sb          $t7, 0x0($sp)
    ctx->pc = 0x2601f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 15));
label_2601fc:
    // 0x2601fc: 0xac8e0018  sw          $t6, 0x18($a0)
    ctx->pc = 0x2601fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 14));
label_260200:
    // 0x260200: 0x11800005  beqz        $t4, . + 4 + (0x5 << 2)
label_260204:
    if (ctx->pc == 0x260204u) {
        ctx->pc = 0x260204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260200u;
        // 0x260204: 0x31e200ff  andi        $v0, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x260208u;
        goto label_260208;
    }
    ctx->pc = 0x260200u;
    {
        const bool branch_taken_0x260200 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x260204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260200u;
        // 0x260204: 0x31e200ff  andi        $v0, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260200) {
            ctx->pc = 0x260218u;
            goto label_260218;
        }
    }
    ctx->pc = 0x260208u;
label_260208:
    // 0x260208: 0x908f0010  lbu         $t7, 0x10($a0)
    ctx->pc = 0x260208u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
label_26020c:
    // 0x26020c: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_260210:
    if (ctx->pc == 0x260210u) {
        ctx->pc = 0x260210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26020Cu;
        // 0x260210: 0x258f0001  addiu       $t7, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260214u;
        goto label_260214;
    }
    ctx->pc = 0x26020Cu;
    {
        const bool branch_taken_0x26020c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x260210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26020Cu;
        // 0x260210: 0x258f0001  addiu       $t7, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26020c) {
            ctx->pc = 0x260218u;
            goto label_260218;
        }
    }
    ctx->pc = 0x260214u;
label_260214:
    // 0x260214: 0xac8f0024  sw          $t7, 0x24($a0)
    ctx->pc = 0x260214u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 15));
label_260218:
    // 0x260218: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x260218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26021c:
    // 0x26021c: 0x3e00008  jr          $ra
label_260220:
    if (ctx->pc == 0x260220u) {
        ctx->pc = 0x260220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26021Cu;
        // 0x260220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260224u;
        goto label_260224;
    }
    ctx->pc = 0x26021Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26021Cu;
        // 0x260220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26021Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260224u;
label_260224:
    // 0x260224: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x260224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_260228:
    // 0x260228: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x260228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_26022c:
    // 0x26022c: 0x40f809  jalr        $v0
label_260230:
    if (ctx->pc == 0x260230u) {
        ctx->pc = 0x260234u;
        goto label_260234;
    }
    ctx->pc = 0x26022Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260234u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26022Cu, 0x260234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260234u;
label_260234:
    // 0x260234: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_260238:
    if (ctx->pc == 0x260238u) {
        ctx->pc = 0x260238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260234u;
        // 0x260238: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26023Cu;
        goto label_26023c;
    }
    ctx->pc = 0x260234u;
    {
        const bool branch_taken_0x260234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260234u;
        // 0x260238: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260234) {
            ctx->pc = 0x26021Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26021c;
        }
    }
    ctx->pc = 0x26023Cu;
label_26023c:
    // 0x26023c: 0x0  nop
    ctx->pc = 0x26023cu;
    // NOP
    ctx->pc = 0x260240u;
}
