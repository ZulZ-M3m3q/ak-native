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

// Function: sub_0025C150
// Address: 0x25c150 - 0x25c1a8
void sub_0025C150_0x25c150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C150_0x25c150");
#endif

    switch (ctx->pc) {
        case 0x25c178u: goto label_25c178;
        case 0x25c180u: goto label_25c180;
        case 0x25c194u: goto label_25c194;
        case 0x25c1a0u: goto label_25c1a0;
        default: break;
    }

    ctx->pc = 0x25c150u;

    // 0x25c150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c154: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c154u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c158: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c15c: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25c15cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25c160: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c164: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c168: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c16c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25c16cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25c170: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C170u;
    SET_GPR_U32(ctx, 31, 0x25C178u);
    ctx->pc = 0x25C174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C170u;
    // 0x25c174: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C170u, 0x25C178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C178u;
label_25c178:
    // 0x25c178: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C178u;
    SET_GPR_U32(ctx, 31, 0x25C180u);
    ctx->pc = 0x25C17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C178u;
    // 0x25c17c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C178u, 0x25C180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C180u;
label_25c180:
    // 0x25c180: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c180u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c184: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c184u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c188: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c18c: 0x3e00008  jr          $ra
    ctx->pc = 0x25C18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C18Cu;
        // 0x25c190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C194u;
label_25c194:
    // 0x25c194: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c198: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C198u;
    SET_GPR_U32(ctx, 31, 0x25C1A0u);
    ctx->pc = 0x25C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C198u;
    // 0x25c19c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C198u, 0x25C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1A0u;
label_25c1a0:
    // 0x25c1a0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C1A0u;
    SET_GPR_U32(ctx, 31, 0x25C1A8u);
    ctx->pc = 0x25C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1A0u;
    // 0x25c1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C1A0u, 0x25C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1A8u;
}
