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

// Function: sub_0025D490
// Address: 0x25d490 - 0x25d500
void sub_0025D490_0x25d490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D490_0x25d490");
#endif

    switch (ctx->pc) {
        case 0x25d4bcu: goto label_25d4bc;
        case 0x25d4d4u: goto label_25d4d4;
        case 0x25d4e8u: goto label_25d4e8;
        default: break;
    }

    ctx->pc = 0x25d490u;

    // 0x25d490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d494: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d494u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d498: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d49c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d4a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25d4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25d4a4: 0x8df1c008  lw          $s1, -0x3FF8($t7)
    ctx->pc = 0x25d4a4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x37C008u));
    // 0x25d4a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d4a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d4ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4b0: 0x8dd00004  lw          $s0, 0x4($t6)
    ctx->pc = 0x25d4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d4b4: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D4B4u;
    SET_GPR_U32(ctx, 31, 0x25D4BCu);
    ctx->pc = 0x25D4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D4B4u;
    // 0x25d4b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D4B4u, 0x25D4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D4BCu;
label_25d4bc:
    // 0x25d4bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25d4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4c0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25d4c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d4c4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25D4C4u;
    {
        const bool branch_taken_0x25d4c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d4c4) {
            ctx->pc = 0x25D4E0u;
            goto label_25d4e0;
        }
    }
    ctx->pc = 0x25D4CCu;
    // 0x25d4cc: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D4CCu;
    SET_GPR_U32(ctx, 31, 0x25D4D4u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D4CCu, 0x25D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D4D4u;
label_25d4d4:
    // 0x25d4d4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25d4d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d4d8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D4D8u;
    {
        const bool branch_taken_0x25d4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4D8u;
        // 0x25d4dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4d8) {
            ctx->pc = 0x25D4ECu;
            goto label_25d4ec;
        }
    }
    ctx->pc = 0x25D4E0u;
label_25d4e0:
    // 0x25d4e0: 0xc07a848  jal         func_1EA120
    ctx->pc = 0x25D4E0u;
    SET_GPR_U32(ctx, 31, 0x25D4E8u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x25D4E0u, 0x25D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D4E8u;
label_25d4e8:
    // 0x25d4e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d4e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25d4ec:
    // 0x25d4ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d4ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d4f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d4f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d4f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25d4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x25D4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4F8u;
        // 0x25d4fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D500u;
}
