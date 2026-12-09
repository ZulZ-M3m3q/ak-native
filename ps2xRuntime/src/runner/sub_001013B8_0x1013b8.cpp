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

// Function: sub_001013B8
// Address: 0x1013b8 - 0x101418
void sub_001013B8_0x1013b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001013B8_0x1013b8");
#endif

    switch (ctx->pc) {
        case 0x1013d8u: goto label_1013d8;
        case 0x1013fcu: goto label_1013fc;
        default: break;
    }

    ctx->pc = 0x1013b8u;

    // 0x1013b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1013b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1013bc: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1013bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1013c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1013c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1013c4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1013c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1013c8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1013c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1013cc: 0x24a59bc8  addiu       $a1, $a1, -0x6438
    ctx->pc = 0x1013ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941640));
    // 0x1013d0: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x1013D0u;
    SET_GPR_U32(ctx, 31, 0x1013D8u);
    ctx->pc = 0x1013D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1013D0u;
    // 0x1013d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x1013D0u, 0x1013D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1013D8u;
label_1013d8:
    // 0x1013d8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1013D8u;
    {
        const bool branch_taken_0x1013d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1013DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1013D8u;
        // 0x1013dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1013d8) {
            ctx->pc = 0x101408u;
            goto label_101408;
        }
    }
    ctx->pc = 0x1013E0u;
    // 0x1013e0: 0x960e0006  lhu         $t6, 0x6($s0)
    ctx->pc = 0x1013e0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1013e4: 0x240f0175  addiu       $t7, $zero, 0x175
    ctx->pc = 0x1013e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 373));
    // 0x1013e8: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1013E8u;
    {
        const bool branch_taken_0x1013e8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1013ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1013E8u;
        // 0x1013ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1013e8) {
            ctx->pc = 0x101408u;
            goto label_101408;
        }
    }
    ctx->pc = 0x1013F0u;
    // 0x1013f0: 0x24050eac  addiu       $a1, $zero, 0xEAC
    ctx->pc = 0x1013f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3756));
    // 0x1013f4: 0xc04043a  jal         func_1010E8
    ctx->pc = 0x1013F4u;
    SET_GPR_U32(ctx, 31, 0x1013FCu);
    ctx->pc = 0x1013F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1013F4u;
    // 0x1013f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1010E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1010E8u, 0x1013F4u, 0x1013FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1013FCu;
label_1013fc:
    // 0x1013fc: 0x8e0f0eac  lw          $t7, 0xEAC($s0)
    ctx->pc = 0x1013fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3756)));
    // 0x101400: 0x1e27826  xor         $t7, $t7, $v0
    ctx->pc = 0x101400u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 2));
    // 0x101404: 0x2de20001  sltiu       $v0, $t7, 0x1
    ctx->pc = 0x101404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_101408:
    // 0x101408: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x101408u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10140c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10140cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x101410: 0x3e00008  jr          $ra
    ctx->pc = 0x101410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101410u;
        // 0x101414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101418u;
}
