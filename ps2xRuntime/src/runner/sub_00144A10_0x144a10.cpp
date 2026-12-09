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

// Function: sub_00144A10
// Address: 0x144a10 - 0x144ab8
void sub_00144A10_0x144a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144A10_0x144a10");
#endif

    switch (ctx->pc) {
        case 0x144a3cu: goto label_144a3c;
        case 0x144a48u: goto label_144a48;
        case 0x144a64u: goto label_144a64;
        case 0x144a9cu: goto label_144a9c;
        default: break;
    }

    ctx->pc = 0x144a10u;

    // 0x144a10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x144a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x144a14: 0xa080003c  sb          $zero, 0x3C($a0)
    ctx->pc = 0x144a14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x144a18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x144a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x144a1c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x144a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x144a20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x144a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x144a24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x144a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x144a28: 0x24900040  addiu       $s0, $a0, 0x40
    ctx->pc = 0x144a28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x144a2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x144a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x144a30: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x144a30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x144a34: 0xac8f0134  sw          $t7, 0x134($a0)
    ctx->pc = 0x144a34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 308), GPR_U32(ctx, 15));
    // 0x144a38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x144a38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_144a3c:
    // 0x144a3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x144a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144a40: 0xc050fe8  jal         func_143FA0
    ctx->pc = 0x144A40u;
    SET_GPR_U32(ctx, 31, 0x144A48u);
    ctx->pc = 0x144A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144A40u;
    // 0x144a44: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143FA0u, 0x144A40u, 0x144A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144A48u;
label_144a48:
    // 0x144a48: 0x621fffc  bgez        $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x144A48u;
    {
        const bool branch_taken_0x144a48 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x144A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144A48u;
        // 0x144a4c: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144a48) {
            ctx->pc = 0x144A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144a3c;
        }
    }
    ctx->pc = 0x144A50u;
    // 0x144a50: 0xae400130  sw          $zero, 0x130($s2)
    ctx->pc = 0x144a50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 304), GPR_U32(ctx, 0));
    // 0x144a54: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x144a54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x144a58: 0xae40013c  sw          $zero, 0x13C($s2)
    ctx->pc = 0x144a58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 316), GPR_U32(ctx, 0));
    // 0x144a5c: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x144A5Cu;
    SET_GPR_U32(ctx, 31, 0x144A64u);
    ctx->pc = 0x144A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144A5Cu;
    // 0x144a60: 0x24840440  addiu       $a0, $a0, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x144A5Cu, 0x144A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144A64u;
label_144a64:
    // 0x144a64: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x144a64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x144a68: 0x144f000c  bne         $v0, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x144A68u;
    {
        const bool branch_taken_0x144a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x144A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144A68u;
        // 0x144a6c: 0xae420138  sw          $v0, 0x138($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144a68) {
            ctx->pc = 0x144A9Cu;
            goto label_144a9c;
        }
    }
    ctx->pc = 0x144A70u;
    // 0x144a70: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x144a70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x144a74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x144a74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144a78: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x144a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x144a7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x144a7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x144a80: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x144a80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144a84: 0x24840460  addiu       $a0, $a0, 0x460
    ctx->pc = 0x144a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1120));
    // 0x144a88: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x144a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x144a8c: 0x24a50490  addiu       $a1, $a1, 0x490
    ctx->pc = 0x144a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1168));
    // 0x144a90: 0x2406013b  addiu       $a2, $zero, 0x13B
    ctx->pc = 0x144a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 315));
    // 0x144a94: 0x80594ae  j           func_1652B8
    ctx->pc = 0x144A94u;
    ctx->pc = 0x144A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144A94u;
    // 0x144a98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x144A9Cu;
label_144a9c:
    // 0x144a9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x144a9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144aa0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x144aa0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x144aa4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x144aa4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144aa8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x144aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x144aac: 0x3e00008  jr          $ra
    ctx->pc = 0x144AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144AACu;
        // 0x144ab0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144AB4u;
    // 0x144ab4: 0x0  nop
    ctx->pc = 0x144ab4u;
    // NOP
    ctx->pc = 0x144ab8u;
}
