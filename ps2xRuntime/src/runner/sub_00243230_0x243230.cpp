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

// Function: sub_00243230
// Address: 0x243230 - 0x243310
void sub_00243230_0x243230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243230_0x243230");
#endif

    switch (ctx->pc) {
        case 0x24325cu: goto label_24325c;
        case 0x243278u: goto label_243278;
        case 0x243280u: goto label_243280;
        case 0x243288u: goto label_243288;
        case 0x2432acu: goto label_2432ac;
        case 0x2432b4u: goto label_2432b4;
        case 0x2432d0u: goto label_2432d0;
        case 0x2432d8u: goto label_2432d8;
        case 0x2432f4u: goto label_2432f4;
        case 0x2432fcu: goto label_2432fc;
        default: break;
    }

    ctx->pc = 0x243230u;

    // 0x243230: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x243230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x243234: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x243234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x243238: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x243238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x24323c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x24323cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x243240: 0x2490002c  addiu       $s0, $a0, 0x2C
    ctx->pc = 0x243240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x243244: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x243244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243248: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x243248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x24324c: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x24324cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x243250: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x243250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x243254: 0x11af0010  beq         $t5, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x243254u;
    {
        const bool branch_taken_0x243254 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x243258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243254u;
        // 0x243258: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243254) {
            ctx->pc = 0x243298u;
            goto label_243298;
        }
    }
    ctx->pc = 0x24325Cu;
label_24325c:
    // 0x24325c: 0x8da50014  lw          $a1, 0x14($t5)
    ctx->pc = 0x24325cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x243260: 0x50a0001b  beql        $a1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x243260u;
    {
        const bool branch_taken_0x243260 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x243260) {
            ctx->pc = 0x243264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243260u;
            // 0x243264: 0xafad0020  sw          $t5, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2432D0u;
            goto label_2432d0;
        }
    }
    ctx->pc = 0x243268u;
    // 0x243268: 0x90af01b4  lbu         $t7, 0x1B4($a1)
    ctx->pc = 0x243268u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 436)));
    // 0x24326c: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x24326Cu;
    {
        const bool branch_taken_0x24326c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x243270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24326Cu;
        // 0x243270: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24326c) {
            ctx->pc = 0x2432ACu;
            goto label_2432ac;
        }
    }
    ctx->pc = 0x243274u;
    // 0x243274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x243274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_243278:
    // 0x243278: 0xc05baba  jal         func_16EAE8
    ctx->pc = 0x243278u;
    SET_GPR_U32(ctx, 31, 0x243280u);
    ctx->pc = 0x16EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EAE8u, 0x243278u, 0x243280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243280u;
label_243280:
    // 0x243280: 0xc092118  jal         func_248460
    ctx->pc = 0x243280u;
    SET_GPR_U32(ctx, 31, 0x243288u);
    ctx->pc = 0x243284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243280u;
    // 0x243284: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248460u, 0x243280u, 0x243288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243288u;
label_243288:
    // 0x243288: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x243288u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24328c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x24328cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243290: 0x15cffff2  bne         $t6, $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x243290u;
    {
        const bool branch_taken_0x243290 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x243294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243290u;
        // 0x243294: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243290) {
            ctx->pc = 0x24325Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24325c;
        }
    }
    ctx->pc = 0x243298u;
label_243298:
    // 0x243298: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x243298u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24329c: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x24329cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2432a0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2432a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2432a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2432A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2432A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2432A4u;
        // 0x2432a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2432A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2432ACu;
label_2432ac:
    // 0x2432ac: 0xc05b6b2  jal         func_16DAC8
    ctx->pc = 0x2432ACu;
    SET_GPR_U32(ctx, 31, 0x2432B4u);
    ctx->pc = 0x2432B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2432ACu;
    // 0x2432b0: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DAC8u, 0x2432ACu, 0x2432B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432B4u;
label_2432b4:
    // 0x2432b4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2432b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2432b8: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x2432b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x2432bc: 0x908e01b4  lbu         $t6, 0x1B4($a0)
    ctx->pc = 0x2432bcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 436)));
    // 0x2432c0: 0x11c0ffef  beqz        $t6, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2432C0u;
    {
        const bool branch_taken_0x2432c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2432C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2432C0u;
        // 0x2432c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2432c0) {
            ctx->pc = 0x243280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243280;
        }
    }
    ctx->pc = 0x2432C8u;
    // 0x2432c8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2432C8u;
    {
        const bool branch_taken_0x2432c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2432c8) {
            ctx->pc = 0x243278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243278;
        }
    }
    ctx->pc = 0x2432D0u;
label_2432d0:
    // 0x2432d0: 0xc092118  jal         func_248460
    ctx->pc = 0x2432D0u;
    SET_GPR_U32(ctx, 31, 0x2432D8u);
    ctx->pc = 0x2432D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2432D0u;
    // 0x2432d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248460u, 0x2432D0u, 0x2432D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432D8u;
label_2432d8:
    // 0x2432d8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x2432d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2432dc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2432dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2432e0: 0x24c7000c  addiu       $a3, $a2, 0xC
    ctx->pc = 0x2432e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x2432e4: 0x24c50004  addiu       $a1, $a2, 0x4
    ctx->pc = 0x2432e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2432e8: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x2432e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x2432ec: 0xc08ea34  jal         func_23A8D0
    ctx->pc = 0x2432ECu;
    SET_GPR_U32(ctx, 31, 0x2432F4u);
    ctx->pc = 0x2432F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2432ECu;
    // 0x2432f0: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A8D0u, 0x2432ECu, 0x2432F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432F4u;
label_2432f4:
    // 0x2432f4: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x2432F4u;
    SET_GPR_U32(ctx, 31, 0x2432FCu);
    ctx->pc = 0x2432F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2432F4u;
    // 0x2432f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2432F4u, 0x2432FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432FCu;
label_2432fc:
    // 0x2432fc: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x2432fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x243300: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x243300u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x243304: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x243304u;
    {
        const bool branch_taken_0x243304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243304u;
        // 0x243308: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243304) {
            ctx->pc = 0x243288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243288;
        }
    }
    ctx->pc = 0x24330Cu;
    // 0x24330c: 0x0  nop
    ctx->pc = 0x24330cu;
    // NOP
    ctx->pc = 0x243310u;
}
