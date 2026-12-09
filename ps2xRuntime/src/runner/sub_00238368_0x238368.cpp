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

// Function: sub_00238368
// Address: 0x238368 - 0x2383f8
void sub_00238368_0x238368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238368_0x238368");
#endif

    switch (ctx->pc) {
        case 0x2383acu: goto label_2383ac;
        case 0x2383d8u: goto label_2383d8;
        default: break;
    }

    ctx->pc = 0x238368u;

    // 0x238368: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x238368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23836c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x23836cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x238370: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x238370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x238374: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x238374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x238378: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x238378u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23837c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x23837cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x238380: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x238380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238384: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x238384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x238388: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x238388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23838c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x23838cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x238390: 0x8caffff4  lw          $t7, -0xC($a1)
    ctx->pc = 0x238390u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x238394: 0x1e6782b  sltu        $t7, $t7, $a2
    ctx->pc = 0x238394u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x238398: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x238398u;
    {
        const bool branch_taken_0x238398 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238398u;
        // 0x23839c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238398) {
            ctx->pc = 0x2383B0u;
            goto label_2383b0;
        }
    }
    ctx->pc = 0x2383A0u;
    // 0x2383a0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2383a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2383a4: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x2383A4u;
    SET_GPR_U32(ctx, 31, 0x2383ACu);
    ctx->pc = 0x2383A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2383A4u;
    // 0x2383a8: 0x2484af90  addiu       $a0, $a0, -0x5070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x2383A4u, 0x2383ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2383ACu;
label_2383ac:
    // 0x2383ac: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x2383acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2383b0:
    // 0x2383b0: 0x8caefff4  lw          $t6, -0xC($a1)
    ctx->pc = 0x2383b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x2383b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2383b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2383b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2383b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2383bc: 0x1d07023  subu        $t6, $t6, $s0
    ctx->pc = 0x2383bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x2383c0: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x2383c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x2383c4: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x2383c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x2383c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2383c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2383cc: 0x1cf880a  movz        $s1, $t6, $t7
    ctx->pc = 0x2383ccu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 14));
    // 0x2383d0: 0xc08e802  jal         func_23A008
    ctx->pc = 0x2383D0u;
    SET_GPR_U32(ctx, 31, 0x2383D8u);
    ctx->pc = 0x2383D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2383D0u;
    // 0x2383d4: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A008u, 0x2383D0u, 0x2383D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2383D8u;
label_2383d8:
    // 0x2383d8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2383d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x2383dc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x2383dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2383e0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x2383e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2383e4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x2383e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2383e8: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x2383e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2383ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2383ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2383f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2383F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2383F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2383F0u;
        // 0x2383f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2383F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2383F8u;
}
