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

// Function: sub_001888B0
// Address: 0x1888b0 - 0x188938
void sub_001888B0_0x1888b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001888B0_0x1888b0");
#endif

    switch (ctx->pc) {
        case 0x1888c4u: goto label_1888c4;
        case 0x1888e0u: goto label_1888e0;
        case 0x1888e8u: goto label_1888e8;
        case 0x1888f8u: goto label_1888f8;
        case 0x188908u: goto label_188908;
        default: break;
    }

    ctx->pc = 0x1888b0u;

    // 0x1888b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1888b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1888b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1888b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1888b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1888b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1888bc: 0xc062280  jal         func_188A00
    ctx->pc = 0x1888BCu;
    SET_GPR_U32(ctx, 31, 0x1888C4u);
    ctx->pc = 0x1888C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1888BCu;
    // 0x1888c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A00u, 0x1888BCu, 0x1888C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1888C4u;
label_1888c4:
    // 0x1888c4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1888c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1888c8: 0xaf909b68  sw          $s0, -0x6498($gp)
    ctx->pc = 0x1888c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941544), GPR_U32(ctx, 16));
    // 0x1888cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1888ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1888d0: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1888D0u;
    {
        const bool branch_taken_0x1888d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1888D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888D0u;
        // 0x1888d4: 0x3442002a  ori         $v0, $v0, 0x2A (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1888d0) {
            ctx->pc = 0x1888F8u;
            goto label_1888f8;
        }
    }
    ctx->pc = 0x1888D8u;
    // 0x1888d8: 0xc06230c  jal         func_188C30
    ctx->pc = 0x1888D8u;
    SET_GPR_U32(ctx, 31, 0x1888E0u);
    ctx->pc = 0x188C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188C30u, 0x1888D8u, 0x1888E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1888E0u;
label_1888e0:
    // 0x1888e0: 0xc06105c  jal         func_184170
    ctx->pc = 0x1888E0u;
    SET_GPR_U32(ctx, 31, 0x1888E8u);
    ctx->pc = 0x184170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184170u, 0x1888E0u, 0x1888E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1888E8u;
label_1888e8:
    // 0x1888e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1888e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1888ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1888ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1888f0: 0x8063d3e  j           func_18F4F8
    ctx->pc = 0x1888F0u;
    ctx->pc = 0x1888F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1888F0u;
    // 0x1888f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F4F8u, 0x1888F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1888F8u;
label_1888f8:
    // 0x1888f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1888f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1888fc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1888fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x188900: 0x3e00008  jr          $ra
    ctx->pc = 0x188900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188900u;
        // 0x188904: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188908u;
label_188908:
    // 0x188908: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x188908u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x18890c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18890cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x188910: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x188910u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x188914: 0x308fffff  andi        $t7, $a0, 0xFFFF
    ctx->pc = 0x188914u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x188918: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x188918u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x18891c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18891Cu;
    {
        const bool branch_taken_0x18891c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x188920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18891Cu;
        // 0x188920: 0x3442002d  ori         $v0, $v0, 0x2D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18891c) {
            ctx->pc = 0x188930u;
            goto label_188930;
        }
    }
    ctx->pc = 0x188924u;
    // 0x188924: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188924u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x188928: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x188928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18892c: 0xa5e4d510  sh          $a0, -0x2AF0($t7)
    ctx->pc = 0x18892cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x40D510u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x40D510u, _value); } while (0);
label_188930:
    // 0x188930: 0x3e00008  jr          $ra
    ctx->pc = 0x188930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188938u;
}
