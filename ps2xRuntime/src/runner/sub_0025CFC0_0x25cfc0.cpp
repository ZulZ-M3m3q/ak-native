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

// Function: sub_0025CFC0
// Address: 0x25cfc0 - 0x25d030
void sub_0025CFC0_0x25cfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CFC0_0x25cfc0");
#endif

    switch (ctx->pc) {
        case 0x25cfecu: goto label_25cfec;
        case 0x25d004u: goto label_25d004;
        case 0x25d018u: goto label_25d018;
        default: break;
    }

    ctx->pc = 0x25cfc0u;

    // 0x25cfc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25cfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25cfc4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25cfc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25cfc8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25cfc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25cfcc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25cfccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25cfd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25cfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25cfd4: 0x8df1c0b0  lw          $s1, -0x3F50($t7)
    ctx->pc = 0x25cfd4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x37C0B0u));
    // 0x25cfd8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25cfd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25cfdc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25cfdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cfe0: 0x8dd00004  lw          $s0, 0x4($t6)
    ctx->pc = 0x25cfe0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25cfe4: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25CFE4u;
    SET_GPR_U32(ctx, 31, 0x25CFECu);
    ctx->pc = 0x25CFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CFE4u;
    // 0x25cfe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25CFE4u, 0x25CFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CFECu;
label_25cfec:
    // 0x25cfec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25cfecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cff0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25cff0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25cff4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25CFF4u;
    {
        const bool branch_taken_0x25cff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cff4) {
            ctx->pc = 0x25D010u;
            goto label_25d010;
        }
    }
    ctx->pc = 0x25CFFCu;
    // 0x25cffc: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25CFFCu;
    SET_GPR_U32(ctx, 31, 0x25D004u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25CFFCu, 0x25D004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D004u;
label_25d004:
    // 0x25d004: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25d004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d008: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D008u;
    {
        const bool branch_taken_0x25d008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D008u;
        // 0x25d00c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d008) {
            ctx->pc = 0x25D01Cu;
            goto label_25d01c;
        }
    }
    ctx->pc = 0x25D010u;
label_25d010:
    // 0x25d010: 0xc07a848  jal         func_1EA120
    ctx->pc = 0x25D010u;
    SET_GPR_U32(ctx, 31, 0x25D018u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x25D010u, 0x25D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D018u;
label_25d018:
    // 0x25d018: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25d01c:
    // 0x25d01c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d01cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d020: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d020u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d024: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25d024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d028: 0x3e00008  jr          $ra
    ctx->pc = 0x25D028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D028u;
        // 0x25d02c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D030u;
}
