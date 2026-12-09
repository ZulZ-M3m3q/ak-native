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

// Function: sub_00262368
// Address: 0x262368 - 0x2623f8
void sub_00262368_0x262368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262368_0x262368");
#endif

    switch (ctx->pc) {
        case 0x2623c4u: goto label_2623c4;
        case 0x2623d4u: goto label_2623d4;
        case 0x2623e8u: goto label_2623e8;
        case 0x2623f0u: goto label_2623f0;
        default: break;
    }

    ctx->pc = 0x262368u;

    // 0x262368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26236c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26236cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x262370: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x262370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x262374: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x262374u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262378: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x262378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26237c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26237cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x262380: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262384: 0x8c8d0024  lw          $t5, 0x24($a0)
    ctx->pc = 0x262384u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x262388: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x262388u;
    {
        const bool branch_taken_0x262388 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x26238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262388u;
        // 0x26238c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262388) {
            ctx->pc = 0x2623A0u;
            goto label_2623a0;
        }
    }
    ctx->pc = 0x262390u;
    // 0x262390: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x262390u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x262394: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x262394u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x262398: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x262398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x26239c: 0x1af702b  sltu        $t6, $t5, $t7
    ctx->pc = 0x26239cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2623a0:
    // 0x2623a0: 0x8e0f002c  lw          $t7, 0x2C($s0)
    ctx->pc = 0x2623a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2623a4: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x2623a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x2623a8: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2623A8u;
    {
        const bool branch_taken_0x2623a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2623a8) {
            ctx->pc = 0x2623ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2623A8u;
            // 0x2623ac: 0xa2000085  sb          $zero, 0x85($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2623D4u;
            goto label_2623d4;
        }
    }
    ctx->pc = 0x2623B0u;
    // 0x2623b0: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x2623B0u;
    {
        const bool branch_taken_0x2623b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2623b0) {
            ctx->pc = 0x2623E8u;
            goto label_2623e8;
        }
    }
    ctx->pc = 0x2623B8u;
    // 0x2623b8: 0xa1b10000  sb          $s1, 0x0($t5)
    ctx->pc = 0x2623b8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x2623bc: 0xc097ef8  jal         func_25FBE0
    ctx->pc = 0x2623BCu;
    SET_GPR_U32(ctx, 31, 0x2623C4u);
    ctx->pc = 0x2623C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2623BCu;
    // 0x2623c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FBE0u, 0x2623BCu, 0x2623C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2623C4u;
label_2623c4:
    // 0x2623c4: 0x117827  nor         $t7, $zero, $s1
    ctx->pc = 0x2623c4u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
    // 0x2623c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2623c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2623cc: 0x22f100b  movn        $v0, $s1, $t7
    ctx->pc = 0x2623ccu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x2623d0: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x2623d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
label_2623d4:
    // 0x2623d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2623d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2623d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2623d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2623dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2623dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2623e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2623E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2623E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2623E0u;
        // 0x2623e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2623E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2623E8u;
label_2623e8:
    // 0x2623e8: 0xc0988fe  jal         func_2623F8
    ctx->pc = 0x2623E8u;
    SET_GPR_U32(ctx, 31, 0x2623F0u);
    ctx->pc = 0x2623F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2623F8u, 0x2623E8u, 0x2623F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2623F0u;
label_2623f0:
    // 0x2623f0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2623F0u;
    {
        const bool branch_taken_0x2623f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2623F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2623F0u;
        // 0x2623f4: 0xa2000085  sb          $zero, 0x85($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2623f0) {
            ctx->pc = 0x2623D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2623d4;
        }
    }
    ctx->pc = 0x2623F8u;
}
