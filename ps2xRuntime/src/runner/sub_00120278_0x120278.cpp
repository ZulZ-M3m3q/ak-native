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

// Function: sub_00120278
// Address: 0x120278 - 0x1202c0
void sub_00120278_0x120278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120278_0x120278");
#endif

    switch (ctx->pc) {
        case 0x12028cu: goto label_12028c;
        default: break;
    }

    ctx->pc = 0x120278u;

    // 0x120278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x120278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12027c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12027cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x120280: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x120280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x120284: 0xc041468  jal         func_1051A0
    ctx->pc = 0x120284u;
    SET_GPR_U32(ctx, 31, 0x12028Cu);
    ctx->pc = 0x120288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120284u;
    // 0x120288: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x120284u, 0x12028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12028Cu;
label_12028c:
    // 0x12028c: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x12028cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x120290: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x120290u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x120294: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x120294u;
    {
        const bool branch_taken_0x120294 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x120294) {
            ctx->pc = 0x120298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120294u;
            // 0x120298: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12029Cu;
            goto label_12029c;
        }
    }
    ctx->pc = 0x12029Cu;
label_12029c:
    // 0x12029c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12029cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1202a0: 0x1012  mflo        $v0
    ctx->pc = 0x1202a0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1202a4: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x1202a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1202a8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1202a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1202ac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1202acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1202b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1202b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1202b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1202B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1202B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1202B4u;
        // 0x1202b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1202B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1202BCu;
    // 0x1202bc: 0x0  nop
    ctx->pc = 0x1202bcu;
    // NOP
    ctx->pc = 0x1202c0u;
}
