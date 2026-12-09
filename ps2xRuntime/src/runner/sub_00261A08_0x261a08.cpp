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

// Function: sub_00261A08
// Address: 0x261a08 - 0x261aa0
void sub_00261A08_0x261a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261A08_0x261a08");
#endif

    switch (ctx->pc) {
        case 0x261a2cu: goto label_261a2c;
        case 0x261a58u: goto label_261a58;
        case 0x261a6cu: goto label_261a6c;
        case 0x261a98u: goto label_261a98;
        default: break;
    }

    ctx->pc = 0x261a08u;

    // 0x261a08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x261a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x261a0c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261a10: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x261a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x261a14: 0x25efa4c8  addiu       $t7, $t7, -0x5B38
    ctx->pc = 0x261a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943944));
    // 0x261a18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x261a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261a1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x261a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x261a20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x261a20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261a24: 0xc098710  jal         func_261C40
    ctx->pc = 0x261A24u;
    SET_GPR_U32(ctx, 31, 0x261A2Cu);
    ctx->pc = 0x261A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261A24u;
    // 0x261a28: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C40u, 0x261A24u, 0x261A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261A2Cu;
label_261a2c:
    // 0x261a2c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261a30: 0xa2200085  sb          $zero, 0x85($s1)
    ctx->pc = 0x261a30u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x261a34: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x261a34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x261a38: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x261a38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x261a3c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x261a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x261a40: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x261a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x261a44: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x261a44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x261a48: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x261a48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x261a4c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x261a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x261a50: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x261A50u;
    SET_GPR_U32(ctx, 31, 0x261A58u);
    ctx->pc = 0x261A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261A50u;
    // 0x261a54: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x261A50u, 0x261A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261A58u;
label_261a58:
    // 0x261a58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x261a58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261a5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x261a5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261a60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x261a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261a64: 0x3e00008  jr          $ra
    ctx->pc = 0x261A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261A64u;
        // 0x261a68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261A6Cu;
label_261a6c:
    // 0x261a6c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261a70: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x261a70u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x261a74: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x261a74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x261a78: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x261a78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x261a7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x261a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261a80: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x261a80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x261a84: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x261a84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x261a88: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x261a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x261a8c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x261a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x261a90: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x261A90u;
    SET_GPR_U32(ctx, 31, 0x261A98u);
    ctx->pc = 0x261A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261A90u;
    // 0x261a94: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x261A90u, 0x261A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261A98u;
label_261a98:
    // 0x261a98: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x261A98u;
    SET_GPR_U32(ctx, 31, 0x261AA0u);
    ctx->pc = 0x261A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261A98u;
    // 0x261a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x261A98u, 0x261AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261AA0u;
}
