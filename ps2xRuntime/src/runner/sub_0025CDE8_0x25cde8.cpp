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

// Function: sub_0025CDE8
// Address: 0x25cde8 - 0x25ce40
void sub_0025CDE8_0x25cde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CDE8_0x25cde8");
#endif

    switch (ctx->pc) {
        case 0x25ce10u: goto label_25ce10;
        case 0x25ce18u: goto label_25ce18;
        case 0x25ce2cu: goto label_25ce2c;
        case 0x25ce38u: goto label_25ce38;
        default: break;
    }

    ctx->pc = 0x25cde8u;

    // 0x25cde8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25cde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25cdec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25cdecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25cdf0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25cdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25cdf4: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25cdf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25cdf8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25cdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25cdfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25cdfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25ce00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25ce04: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25ce04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25ce08: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25CE08u;
    SET_GPR_U32(ctx, 31, 0x25CE10u);
    ctx->pc = 0x25CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE08u;
    // 0x25ce0c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25CE08u, 0x25CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE10u;
label_25ce10:
    // 0x25ce10: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25CE10u;
    SET_GPR_U32(ctx, 31, 0x25CE18u);
    ctx->pc = 0x25CE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE10u;
    // 0x25ce14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25CE10u, 0x25CE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE18u;
label_25ce18:
    // 0x25ce18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25ce18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ce1c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25ce1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25ce20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ce20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ce24: 0x3e00008  jr          $ra
    ctx->pc = 0x25CE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE24u;
        // 0x25ce28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CE2Cu;
label_25ce2c:
    // 0x25ce2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25ce2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce30: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25CE30u;
    SET_GPR_U32(ctx, 31, 0x25CE38u);
    ctx->pc = 0x25CE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE30u;
    // 0x25ce34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25CE30u, 0x25CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE38u;
label_25ce38:
    // 0x25ce38: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25CE38u;
    SET_GPR_U32(ctx, 31, 0x25CE40u);
    ctx->pc = 0x25CE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE38u;
    // 0x25ce3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25CE38u, 0x25CE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE40u;
}
