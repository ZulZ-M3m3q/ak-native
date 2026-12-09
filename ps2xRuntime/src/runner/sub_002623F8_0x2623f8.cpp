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

// Function: sub_002623F8
// Address: 0x2623f8 - 0x262500
void sub_002623F8_0x2623f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002623F8_0x2623f8");
#endif

    switch (ctx->pc) {
        case 0x262480u: goto label_262480;
        case 0x2624a4u: goto label_2624a4;
        case 0x2624bcu: goto label_2624bc;
        case 0x2624d4u: goto label_2624d4;
        default: break;
    }

    ctx->pc = 0x2623f8u;

    // 0x2623f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2623f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2623fc: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x2623fcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262400: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x262400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x262404: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x262404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x262408: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x262408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x26240c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26240cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262410: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x262410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x262414: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x262414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262418: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x262418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26241c: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x26241cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x262420: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x262420u;
    {
        const bool branch_taken_0x262420 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262420u;
        // 0x262424: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262420) {
            ctx->pc = 0x262434u;
            goto label_262434;
        }
    }
    ctx->pc = 0x262428u;
    // 0x262428: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x262428u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x26242c: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x26242cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x262430: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x262430u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_262434:
    // 0x262434: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x262434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x262438: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x262438u;
    {
        const bool branch_taken_0x262438 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262438u;
        // 0x26243c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262438) {
            ctx->pc = 0x262448u;
            goto label_262448;
        }
    }
    ctx->pc = 0x262440u;
    // 0x262440: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x262440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x262444: 0x2ded0001  sltiu       $t5, $t7, 0x1
    ctx->pc = 0x262444u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_262448:
    // 0x262448: 0x55c00004  bnel        $t6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x262448u;
    {
        const bool branch_taken_0x262448 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x262448) {
            ctx->pc = 0x26244Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262448u;
            // 0x26244c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26245Cu;
            goto label_26245c;
        }
    }
    ctx->pc = 0x262450u;
    // 0x262450: 0x11a00021  beqz        $t5, . + 4 + (0x21 << 2)
    ctx->pc = 0x262450u;
    {
        const bool branch_taken_0x262450 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x262454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262450u;
        // 0x262454: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262450) {
            ctx->pc = 0x2624D8u;
            goto label_2624d8;
        }
    }
    ctx->pc = 0x262458u;
    // 0x262458: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x262458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_26245c:
    // 0x26245c: 0x15a00008  bnez        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x26245Cu;
    {
        const bool branch_taken_0x26245c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x262460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26245Cu;
        // 0x262460: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26245c) {
            ctx->pc = 0x262480u;
            goto label_262480;
        }
    }
    ctx->pc = 0x262464u;
    // 0x262464: 0x8e0f0020  lw          $t7, 0x20($s0)
    ctx->pc = 0x262464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x262468: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x262468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x26246c: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x26246cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x262470: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x262470u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x262474: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x262474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262478: 0xc098940  jal         func_262500
    ctx->pc = 0x262478u;
    SET_GPR_U32(ctx, 31, 0x262480u);
    ctx->pc = 0x26247Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262478u;
    // 0x26247c: 0xcf3023  subu        $a2, $a2, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262500u, 0x262478u, 0x262480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262480u;
label_262480:
    // 0x262480: 0x119027  nor         $s2, $zero, $s1
    ctx->pc = 0x262480u;
    SET_GPR_U64(ctx, 18, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
    // 0x262484: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x262484u;
    {
        const bool branch_taken_0x262484 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x262488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262484u;
        // 0x262488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262484) {
            ctx->pc = 0x2624A4u;
            goto label_2624a4;
        }
    }
    ctx->pc = 0x26248Cu;
    // 0x26248c: 0xa3b10000  sb          $s1, 0x0($sp)
    ctx->pc = 0x26248cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x262490: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x262490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262494: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x262494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262498: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x262498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x26249c: 0xc098940  jal         func_262500
    ctx->pc = 0x26249Cu;
    SET_GPR_U32(ctx, 31, 0x2624A4u);
    ctx->pc = 0x2624A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26249Cu;
    // 0x2624a0: 0x27a80008  addiu       $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262500u, 0x26249Cu, 0x2624A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2624A4u;
label_2624a4:
    // 0x2624a4: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2624a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2624a8: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x2624a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2624ac: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x2624ACu;
    {
        const bool branch_taken_0x2624ac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2624B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2624ACu;
        // 0x2624b0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2624ac) {
            ctx->pc = 0x2624D8u;
            goto label_2624d8;
        }
    }
    ctx->pc = 0x2624B4u;
    // 0x2624b4: 0xc07c8bc  jal         func_1F22F0
    ctx->pc = 0x2624B4u;
    SET_GPR_U32(ctx, 31, 0x2624BCu);
    ctx->pc = 0x2624B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2624B4u;
    // 0x2624b8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F22F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F22F0u, 0x2624B4u, 0x2624BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2624BCu;
label_2624bc:
    // 0x2624bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2624BCu;
    {
        const bool branch_taken_0x2624bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2624C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2624BCu;
        // 0x2624c0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2624bc) {
            ctx->pc = 0x2624D8u;
            goto label_2624d8;
        }
    }
    ctx->pc = 0x2624C4u;
    // 0x2624c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2624c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2624c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2624c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2624cc: 0xc097f2c  jal         func_25FCB0
    ctx->pc = 0x2624CCu;
    SET_GPR_U32(ctx, 31, 0x2624D4u);
    ctx->pc = 0x2624D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2624CCu;
    // 0x2624d0: 0x232980b  movn        $s3, $s1, $s2 (Delay Slot)
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FCB0u, 0x2624CCu, 0x2624D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2624D4u;
label_2624d4:
    // 0x2624d4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2624d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2624d8:
    // 0x2624d8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2624d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2624dc: 0xa20f0085  sb          $t7, 0x85($s0)
    ctx->pc = 0x2624dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 15));
    // 0x2624e0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2624e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2624e4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2624e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2624e8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2624e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2624ec: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2624ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2624f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2624f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2624f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2624F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2624F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2624F4u;
        // 0x2624f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2624F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2624FCu;
    // 0x2624fc: 0x0  nop
    ctx->pc = 0x2624fcu;
    // NOP
    ctx->pc = 0x262500u;
}
