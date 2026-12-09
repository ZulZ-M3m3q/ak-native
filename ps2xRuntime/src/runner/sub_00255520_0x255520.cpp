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

// Function: sub_00255520
// Address: 0x255520 - 0x255578
void sub_00255520_0x255520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255520_0x255520");
#endif

    switch (ctx->pc) {
        case 0x255548u: goto label_255548;
        case 0x255550u: goto label_255550;
        case 0x255564u: goto label_255564;
        case 0x255570u: goto label_255570;
        default: break;
    }

    ctx->pc = 0x255520u;

    // 0x255520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x255520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x255524: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x255524u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x255528: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x255528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25552c: 0x25ef9db0  addiu       $t7, $t7, -0x6250
    ctx->pc = 0x25552cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942128));
    // 0x255530: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x255530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x255534: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x255534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255538: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x255538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25553c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25553cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x255540: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x255540u;
    SET_GPR_U32(ctx, 31, 0x255548u);
    ctx->pc = 0x255544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255540u;
    // 0x255544: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x255540u, 0x255548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255548u;
label_255548:
    // 0x255548: 0xc095434  jal         func_2550D0
    ctx->pc = 0x255548u;
    SET_GPR_U32(ctx, 31, 0x255550u);
    ctx->pc = 0x25554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255548u;
    // 0x25554c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550D0u, 0x255548u, 0x255550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255550u;
label_255550:
    // 0x255550: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x255550u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255554: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x255554u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x255558: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x255558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25555c: 0x3e00008  jr          $ra
    ctx->pc = 0x25555Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25555Cu;
        // 0x255560: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25555Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255564u;
label_255564:
    // 0x255564: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x255564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255568: 0xc095434  jal         func_2550D0
    ctx->pc = 0x255568u;
    SET_GPR_U32(ctx, 31, 0x255570u);
    ctx->pc = 0x25556Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255568u;
    // 0x25556c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550D0u, 0x255568u, 0x255570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255570u;
label_255570:
    // 0x255570: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x255570u;
    SET_GPR_U32(ctx, 31, 0x255578u);
    ctx->pc = 0x255574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255570u;
    // 0x255574: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x255570u, 0x255578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255578u;
}
