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

// Function: sub_0016F268
// Address: 0x16f268 - 0x16f2f0
void sub_0016F268_0x16f268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F268_0x16f268");
#endif

    switch (ctx->pc) {
        case 0x16f2a8u: goto label_16f2a8;
        case 0x16f2dcu: goto label_16f2dc;
        default: break;
    }

    ctx->pc = 0x16f268u;

    // 0x16f268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16f268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16f26c: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x16f26cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f270: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16f274: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x16f274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16f278: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16f27c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16f27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16f280: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16f280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f284: 0x2491000c  addiu       $s1, $a0, 0xC
    ctx->pc = 0x16f284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x16f288: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x16f288u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x16f28c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16f28cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16f290: 0x11cf0010  beq         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x16F290u;
    {
        const bool branch_taken_0x16f290 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x16F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F290u;
        // 0x16f294: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f290) {
            ctx->pc = 0x16F2D4u;
            goto label_16f2d4;
        }
    }
    ctx->pc = 0x16F298u;
    // 0x16f298: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x16f298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x16f29c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16f29cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2a0: 0xc08987a  jal         func_2261E8
    ctx->pc = 0x16F2A0u;
    SET_GPR_U32(ctx, 31, 0x16F2A8u);
    ctx->pc = 0x16F2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F2A0u;
    // 0x16f2a4: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2261E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2261E8u, 0x16F2A0u, 0x16F2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F2A8u;
label_16f2a8:
    // 0x16f2a8: 0x3c0e38e3  lui         $t6, 0x38E3
    ctx->pc = 0x16f2a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)14563 << 16));
    // 0x16f2ac: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x16f2acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x16f2b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16f2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2b4: 0x35ce8e39  ori         $t6, $t6, 0x8E39
    ctx->pc = 0x16f2b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)36409);
    // 0x16f2b8: 0x104f0006  beq         $v0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x16F2B8u;
    {
        const bool branch_taken_0x16f2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x16F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F2B8u;
        // 0x16f2bc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f2b8) {
            ctx->pc = 0x16F2D4u;
            goto label_16f2d4;
        }
    }
    ctx->pc = 0x16F2C0u;
    // 0x16f2c0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x16f2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16f2c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16f2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2c8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x16f2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x16f2cc: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x16f2ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x16f2d0: 0xae2818  mult        $a1, $a1, $t6
    ctx->pc = 0x16f2d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_16f2d4:
    // 0x16f2d4: 0xc05bbc4  jal         func_16EF10
    ctx->pc = 0x16F2D4u;
    SET_GPR_U32(ctx, 31, 0x16F2DCu);
    ctx->pc = 0x16EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EF10u, 0x16F2D4u, 0x16F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F2DCu;
label_16f2dc:
    // 0x16f2dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f2dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f2e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f2e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16f2e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16f2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x16F2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F2E8u;
        // 0x16f2ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F2F0u;
}
