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

// Function: sub_001FC130
// Address: 0x1fc130 - 0x1fc1c8
void sub_001FC130_0x1fc130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FC130_0x1fc130");
#endif

    switch (ctx->pc) {
        case 0x1fc158u: goto label_1fc158;
        case 0x1fc168u: goto label_1fc168;
        case 0x1fc17cu: goto label_1fc17c;
        case 0x1fc18cu: goto label_1fc18c;
        case 0x1fc1a4u: goto label_1fc1a4;
        case 0x1fc1b0u: goto label_1fc1b0;
        default: break;
    }

    ctx->pc = 0x1fc130u;

    // 0x1fc130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fc130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fc134: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fc134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fc138: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fc138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fc13c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1fc13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1fc140: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fc140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc144: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fc144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fc148: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1fc148u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1fc14c: 0x2411040f  addiu       $s1, $zero, 0x40F
    ctx->pc = 0x1fc14cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1039));
    // 0x1fc150: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x1FC150u;
    SET_GPR_U32(ctx, 31, 0x1FC158u);
    ctx->pc = 0x1FC154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC150u;
    // 0x1fc154: 0x10803c  dsll32      $s0, $s0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x1FC150u, 0x1FC158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC158u;
label_1fc158:
    // 0x1fc158: 0x118d3c  dsll32      $s1, $s1, 20
    ctx->pc = 0x1fc158u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 20));
    // 0x1fc15c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fc15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc160: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1FC160u;
    SET_GPR_U32(ctx, 31, 0x1FC168u);
    ctx->pc = 0x1FC164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC160u;
    // 0x1fc164: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1FC160u, 0x1FC168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC168u;
label_1fc168:
    // 0x1fc168: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x1fc168u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x1fc16c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1fc16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fc170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc174: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1FC174u;
    SET_GPR_U32(ctx, 31, 0x1FC17Cu);
    ctx->pc = 0x1FC178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC174u;
    // 0x1fc178: 0x10803c  dsll32      $s0, $s0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1FC174u, 0x1FC17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC17Cu;
label_1fc17c:
    // 0x1fc17c: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x1fc17cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1fc180: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fc180u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc184: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x1FC184u;
    SET_GPR_U32(ctx, 31, 0x1FC18Cu);
    ctx->pc = 0x1FC188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC184u;
    // 0x1fc188: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x1FC184u, 0x1FC18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC18Cu;
label_1fc18c:
    // 0x1fc18c: 0x2405041f  addiu       $a1, $zero, 0x41F
    ctx->pc = 0x1fc18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1055));
    // 0x1fc190: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fc190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc194: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC194u;
    {
        const bool branch_taken_0x1fc194 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1FC198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC194u;
        // 0x1fc198: 0x52d3c  dsll32      $a1, $a1, 20 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc194) {
            ctx->pc = 0x1FC1A4u;
            goto label_1fc1a4;
        }
    }
    ctx->pc = 0x1FC19Cu;
    // 0x1fc19c: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1FC19Cu;
    SET_GPR_U32(ctx, 31, 0x1FC1A4u);
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1FC19Cu, 0x1FC1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC1A4u;
label_1fc1a4:
    // 0x1fc1a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1fc1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc1a8: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1FC1A8u;
    SET_GPR_U32(ctx, 31, 0x1FC1B0u);
    ctx->pc = 0x1FC1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC1A8u;
    // 0x1fc1ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1FC1A8u, 0x1FC1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC1B0u;
label_1fc1b0:
    // 0x1fc1b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fc1b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fc1b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fc1b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fc1b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fc1b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fc1bc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1fc1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fc1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC1C0u;
        // 0x1fc1c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC1C8u;
}
