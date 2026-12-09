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

// Function: sub_00216820
// Address: 0x216820 - 0x216890
void sub_00216820_0x216820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216820_0x216820");
#endif

    switch (ctx->pc) {
        case 0x216840u: goto label_216840;
        case 0x216864u: goto label_216864;
        case 0x21686cu: goto label_21686c;
        case 0x216874u: goto label_216874;
        default: break;
    }

    ctx->pc = 0x216820u;

    // 0x216820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x216820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216824: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x216824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x216828: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x216828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x21682c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21682cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216830: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x216830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x216834: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x216834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216838: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x216838u;
    SET_GPR_U32(ctx, 31, 0x216840u);
    ctx->pc = 0x21683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216838u;
    // 0x21683c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x216838u, 0x216840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216840u;
label_216840:
    // 0x216840: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x216840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216844: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x216844u;
    {
        const bool branch_taken_0x216844 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x216848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216844u;
        // 0x216848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216844) {
            ctx->pc = 0x216864u;
            goto label_216864;
        }
    }
    ctx->pc = 0x21684Cu;
    // 0x21684c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21684cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216850: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x216850u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216854: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x216854u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x216858: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x216858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21685c: 0x80859c8  j           func_216720
    ctx->pc = 0x21685Cu;
    ctx->pc = 0x216860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21685Cu;
    // 0x216860: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216720u;
    sub_00216720_0x216720(rdram, ctx, runtime); return;
    ctx->pc = 0x216864u;
label_216864:
    // 0x216864: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x216864u;
    SET_GPR_U32(ctx, 31, 0x21686Cu);
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x216864u, 0x21686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21686Cu;
label_21686c:
    // 0x21686c: 0xc0859c8  jal         func_216720
    ctx->pc = 0x21686Cu;
    SET_GPR_U32(ctx, 31, 0x216874u);
    ctx->pc = 0x216870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21686Cu;
    // 0x216870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216720u, 0x21686Cu, 0x216874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216874u;
label_216874:
    // 0x216874: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x216874u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216878: 0x2102f  dsubu       $v0, $zero, $v0
    ctx->pc = 0x216878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
    // 0x21687c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x21687cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x216880: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x216880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216884: 0x3e00008  jr          $ra
    ctx->pc = 0x216884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216884u;
        // 0x216888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21688Cu;
    // 0x21688c: 0x0  nop
    ctx->pc = 0x21688cu;
    // NOP
    ctx->pc = 0x216890u;
}
