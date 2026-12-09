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

// Function: sub_00260268
// Address: 0x260268 - 0x260300
void sub_00260268_0x260268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260268_0x260268");
#endif

    switch (ctx->pc) {
        case 0x260268u: goto label_260268;
        case 0x26026cu: goto label_26026c;
        case 0x260270u: goto label_260270;
        case 0x260274u: goto label_260274;
        case 0x260278u: goto label_260278;
        case 0x26027cu: goto label_26027c;
        case 0x260280u: goto label_260280;
        case 0x260284u: goto label_260284;
        case 0x260288u: goto label_260288;
        case 0x26028cu: goto label_26028c;
        case 0x260290u: goto label_260290;
        case 0x260294u: goto label_260294;
        case 0x260298u: goto label_260298;
        case 0x26029cu: goto label_26029c;
        case 0x2602a0u: goto label_2602a0;
        case 0x2602a4u: goto label_2602a4;
        case 0x2602a8u: goto label_2602a8;
        case 0x2602acu: goto label_2602ac;
        case 0x2602b0u: goto label_2602b0;
        case 0x2602b4u: goto label_2602b4;
        case 0x2602b8u: goto label_2602b8;
        case 0x2602bcu: goto label_2602bc;
        case 0x2602c0u: goto label_2602c0;
        case 0x2602c4u: goto label_2602c4;
        case 0x2602c8u: goto label_2602c8;
        case 0x2602ccu: goto label_2602cc;
        case 0x2602d0u: goto label_2602d0;
        case 0x2602d4u: goto label_2602d4;
        case 0x2602d8u: goto label_2602d8;
        case 0x2602dcu: goto label_2602dc;
        case 0x2602e0u: goto label_2602e0;
        case 0x2602e4u: goto label_2602e4;
        case 0x2602e8u: goto label_2602e8;
        case 0x2602ecu: goto label_2602ec;
        case 0x2602f0u: goto label_2602f0;
        case 0x2602f4u: goto label_2602f4;
        case 0x2602f8u: goto label_2602f8;
        case 0x2602fcu: goto label_2602fc;
        default: break;
    }

    ctx->pc = 0x260268u;

label_260268:
    // 0x260268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x260268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_26026c:
    // 0x26026c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x26026cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_260270:
    // 0x260270: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x260270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_260274:
    // 0x260274: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x260274u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_260278:
    // 0x260278: 0xa3a50000  sb          $a1, 0x0($sp)
    ctx->pc = 0x260278u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
label_26027c:
    // 0x26027c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x26027cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_260280:
    // 0x260280: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x260280u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_260284:
    // 0x260284: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
label_260288:
    if (ctx->pc == 0x260288u) {
        ctx->pc = 0x260288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260284u;
        // 0x260288: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26028Cu;
        goto label_26028c;
    }
    ctx->pc = 0x260284u;
    {
        const bool branch_taken_0x260284 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x260288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260284u;
        // 0x260288: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260284) {
            ctx->pc = 0x260294u;
            goto label_260294;
        }
    }
    ctx->pc = 0x26028Cu;
label_26028c:
    // 0x26028c: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x26028cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_260290:
    // 0x260290: 0x1ee602b  sltu        $t4, $t7, $t6
    ctx->pc = 0x260290u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_260294:
    // 0x260294: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_260298:
    if (ctx->pc == 0x260298u) {
        ctx->pc = 0x260298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260294u;
        // 0x260298: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26029Cu;
        goto label_26029c;
    }
    ctx->pc = 0x260294u;
    {
        const bool branch_taken_0x260294 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x260298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260294u;
        // 0x260298: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260294) {
            ctx->pc = 0x2602A8u;
            goto label_2602a8;
        }
    }
    ctx->pc = 0x26029Cu;
label_26029c:
    // 0x26029c: 0x81cfffff  lb          $t7, -0x1($t6)
    ctx->pc = 0x26029cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 4294967295)));
label_2602a0:
    // 0x2602a0: 0xaf7826  xor         $t7, $a1, $t7
    ctx->pc = 0x2602a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 15));
label_2602a4:
    // 0x2602a4: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x2602a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2602a8:
    // 0x2602a8: 0x51800004  beql        $t4, $zero, . + 4 + (0x4 << 2)
label_2602ac:
    if (ctx->pc == 0x2602ACu) {
        ctx->pc = 0x2602ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602A8u;
        // 0x2602ac: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602B0u;
        goto label_2602b0;
    }
    ctx->pc = 0x2602A8u;
    {
        const bool branch_taken_0x2602a8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x2602a8) {
            ctx->pc = 0x2602ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2602A8u;
            // 0x2602ac: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2602BCu;
            goto label_2602bc;
        }
    }
    ctx->pc = 0x2602B0u;
label_2602b0:
    // 0x2602b0: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_2602b4:
    if (ctx->pc == 0x2602B4u) {
        ctx->pc = 0x2602B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602B0u;
        // 0x2602b4: 0x25cfffff  addiu       $t7, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602B8u;
        goto label_2602b8;
    }
    ctx->pc = 0x2602B0u;
    {
        const bool branch_taken_0x2602b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2602B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602B0u;
        // 0x2602b4: 0x25cfffff  addiu       $t7, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2602b0) {
            ctx->pc = 0x2602D4u;
            goto label_2602d4;
        }
    }
    ctx->pc = 0x2602B8u;
label_2602b8:
    // 0x2602b8: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x2602b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_2602bc:
    // 0x2602bc: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x2602bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_2602c0:
    // 0x2602c0: 0x40f809  jalr        $v0
label_2602c4:
    if (ctx->pc == 0x2602C4u) {
        ctx->pc = 0x2602C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602C0u;
        // 0x2602c4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602C8u;
        goto label_2602c8;
    }
    ctx->pc = 0x2602C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2602C8u);
        ctx->pc = 0x2602C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602C0u;
        // 0x2602c4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2602C0u, 0x2602C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2602C8u;
label_2602c8:
    // 0x2602c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2602c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2602cc:
    // 0x2602cc: 0x3e00008  jr          $ra
label_2602d0:
    if (ctx->pc == 0x2602D0u) {
        ctx->pc = 0x2602D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602CCu;
        // 0x2602d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602D4u;
        goto label_2602d4;
    }
    ctx->pc = 0x2602CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2602D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602CCu;
        // 0x2602d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2602CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2602D4u;
label_2602d4:
    // 0x2602d4: 0x8dae0024  lw          $t6, 0x24($t5)
    ctx->pc = 0x2602d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_2602d8:
    // 0x2602d8: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
label_2602dc:
    if (ctx->pc == 0x2602DCu) {
        ctx->pc = 0x2602DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602D8u;
        // 0x2602dc: 0xadaf0018  sw          $t7, 0x18($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602E0u;
        goto label_2602e0;
    }
    ctx->pc = 0x2602D8u;
    {
        const bool branch_taken_0x2602d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2602DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602D8u;
        // 0x2602dc: 0xadaf0018  sw          $t7, 0x18($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2602d8) {
            ctx->pc = 0x2602F0u;
            goto label_2602f0;
        }
    }
    ctx->pc = 0x2602E0u;
label_2602e0:
    // 0x2602e0: 0x91af0010  lbu         $t7, 0x10($t5)
    ctx->pc = 0x2602e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 16)));
label_2602e4:
    // 0x2602e4: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_2602e8:
    if (ctx->pc == 0x2602E8u) {
        ctx->pc = 0x2602E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602E4u;
        // 0x2602e8: 0x25cfffff  addiu       $t7, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602ECu;
        goto label_2602ec;
    }
    ctx->pc = 0x2602E4u;
    {
        const bool branch_taken_0x2602e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2602E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602E4u;
        // 0x2602e8: 0x25cfffff  addiu       $t7, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2602e4) {
            ctx->pc = 0x2602F0u;
            goto label_2602f0;
        }
    }
    ctx->pc = 0x2602ECu;
label_2602ec:
    // 0x2602ec: 0xadaf0024  sw          $t7, 0x24($t5)
    ctx->pc = 0x2602ecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 36), GPR_U32(ctx, 15));
label_2602f0:
    // 0x2602f0: 0x8daf0018  lw          $t7, 0x18($t5)
    ctx->pc = 0x2602f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
label_2602f4:
    // 0x2602f4: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_2602f8:
    if (ctx->pc == 0x2602F8u) {
        ctx->pc = 0x2602F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602F4u;
        // 0x2602f8: 0x91e20000  lbu         $v0, 0x0($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602FCu;
        goto label_2602fc;
    }
    ctx->pc = 0x2602F4u;
    {
        const bool branch_taken_0x2602f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2602F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602F4u;
        // 0x2602f8: 0x91e20000  lbu         $v0, 0x0($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2602f4) {
            ctx->pc = 0x2602C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2602c8;
        }
    }
    ctx->pc = 0x2602FCu;
label_2602fc:
    // 0x2602fc: 0x0  nop
    ctx->pc = 0x2602fcu;
    // NOP
    ctx->pc = 0x260300u;
}
