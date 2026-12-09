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

// Function: sub_0025C0F8
// Address: 0x25c0f8 - 0x25c150
void sub_0025C0F8_0x25c0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C0F8_0x25c0f8");
#endif

    switch (ctx->pc) {
        case 0x25c120u: goto label_25c120;
        case 0x25c128u: goto label_25c128;
        case 0x25c13cu: goto label_25c13c;
        case 0x25c148u: goto label_25c148;
        default: break;
    }

    ctx->pc = 0x25c0f8u;

    // 0x25c0f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c0fc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c100: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c104: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25c104u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25c108: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c10c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c10cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c110: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c114: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25c114u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25c118: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C118u;
    SET_GPR_U32(ctx, 31, 0x25C120u);
    ctx->pc = 0x25C11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C118u;
    // 0x25c11c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C118u, 0x25C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C120u;
label_25c120:
    // 0x25c120: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C120u;
    SET_GPR_U32(ctx, 31, 0x25C128u);
    ctx->pc = 0x25C124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C120u;
    // 0x25c124: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C120u, 0x25C128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C128u;
label_25c128:
    // 0x25c128: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c128u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c12c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c12cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c130: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c134: 0x3e00008  jr          $ra
    ctx->pc = 0x25C134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C134u;
        // 0x25c138: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C13Cu;
label_25c13c:
    // 0x25c13c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c140: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C140u;
    SET_GPR_U32(ctx, 31, 0x25C148u);
    ctx->pc = 0x25C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C140u;
    // 0x25c144: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C140u, 0x25C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C148u;
label_25c148:
    // 0x25c148: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C148u;
    SET_GPR_U32(ctx, 31, 0x25C150u);
    ctx->pc = 0x25C14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C148u;
    // 0x25c14c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C148u, 0x25C150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C150u;
}
