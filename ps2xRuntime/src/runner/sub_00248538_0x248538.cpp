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

// Function: sub_00248538
// Address: 0x248538 - 0x248588
void sub_00248538_0x248538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248538_0x248538");
#endif

    switch (ctx->pc) {
        case 0x248568u: goto label_248568;
        default: break;
    }

    ctx->pc = 0x248538u;

    // 0x248538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x248538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24853c: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x24853cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x248540: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x248540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x248544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x248544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x248548: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x248548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24854c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24854cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248550: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x248550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248554: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x248554u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x248558: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x248558u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x24855c: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x24855cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x248560: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x248560u;
    SET_GPR_U32(ctx, 31, 0x248568u);
    ctx->pc = 0x248564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248560u;
    // 0x248564: 0xadd00000  sw          $s0, 0x0($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x248560u, 0x248568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248568u;
label_248568:
    // 0x248568: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x248568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x24856c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24856cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248570: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x248570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248574: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x248574u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248578: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x248578u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24857c: 0x3e00008  jr          $ra
    ctx->pc = 0x24857Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24857Cu;
        // 0x248580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24857Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248584u;
    // 0x248584: 0x0  nop
    ctx->pc = 0x248584u;
    // NOP
    ctx->pc = 0x248588u;
}
