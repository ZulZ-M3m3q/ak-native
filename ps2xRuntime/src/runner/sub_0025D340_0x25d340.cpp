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

// Function: sub_0025D340
// Address: 0x25d340 - 0x25d3b0
void sub_0025D340_0x25d340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D340_0x25d340");
#endif

    switch (ctx->pc) {
        case 0x25d36cu: goto label_25d36c;
        case 0x25d384u: goto label_25d384;
        case 0x25d398u: goto label_25d398;
        default: break;
    }

    ctx->pc = 0x25d340u;

    // 0x25d340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d344: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d344u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d348: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d34c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d350: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25d350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25d354: 0x8df1c088  lw          $s1, -0x3F78($t7)
    ctx->pc = 0x25d354u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x37C088u));
    // 0x25d358: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d358u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d35c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d35cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d360: 0x8dd00004  lw          $s0, 0x4($t6)
    ctx->pc = 0x25d360u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d364: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D364u;
    SET_GPR_U32(ctx, 31, 0x25D36Cu);
    ctx->pc = 0x25D368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D364u;
    // 0x25d368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D364u, 0x25D36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D36Cu;
label_25d36c:
    // 0x25d36c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25d36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d370: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25d370u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d374: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25D374u;
    {
        const bool branch_taken_0x25d374 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d374) {
            ctx->pc = 0x25D390u;
            goto label_25d390;
        }
    }
    ctx->pc = 0x25D37Cu;
    // 0x25d37c: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D37Cu;
    SET_GPR_U32(ctx, 31, 0x25D384u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D37Cu, 0x25D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D384u;
label_25d384:
    // 0x25d384: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25d384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d388: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D388u;
    {
        const bool branch_taken_0x25d388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D388u;
        // 0x25d38c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d388) {
            ctx->pc = 0x25D39Cu;
            goto label_25d39c;
        }
    }
    ctx->pc = 0x25D390u;
label_25d390:
    // 0x25d390: 0xc07a848  jal         func_1EA120
    ctx->pc = 0x25D390u;
    SET_GPR_U32(ctx, 31, 0x25D398u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x25D390u, 0x25D398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D398u;
label_25d398:
    // 0x25d398: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25d39c:
    // 0x25d39c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d39cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d3a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d3a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d3a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25d3a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x25D3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3A8u;
        // 0x25d3ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D3B0u;
}
