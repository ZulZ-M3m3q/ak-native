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

// Function: sub_00191F00
// Address: 0x191f00 - 0x191f78
void sub_00191F00_0x191f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191F00_0x191f00");
#endif

    switch (ctx->pc) {
        case 0x191f14u: goto label_191f14;
        case 0x191f20u: goto label_191f20;
        case 0x191f3cu: goto label_191f3c;
        default: break;
    }

    ctx->pc = 0x191f00u;

    // 0x191f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191f04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x191f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x191f08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x191f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f0c: 0xc064c32  jal         func_1930C8
    ctx->pc = 0x191F0Cu;
    SET_GPR_U32(ctx, 31, 0x191F14u);
    ctx->pc = 0x191F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F0Cu;
    // 0x191f10: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1930C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1930C8u, 0x191F0Cu, 0x191F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F14u;
label_191f14:
    // 0x191f14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x191f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191f18: 0x3e00008  jr          $ra
    ctx->pc = 0x191F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F18u;
        // 0x191f1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191F20u;
label_191f20:
    // 0x191f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191f24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x191f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x191f28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x191f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x191f2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x191f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x191f30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x191f30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f34: 0xc064584  jal         func_191610
    ctx->pc = 0x191F34u;
    SET_GPR_U32(ctx, 31, 0x191F3Cu);
    ctx->pc = 0x191F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F34u;
    // 0x191f38: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x191F34u, 0x191F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F3Cu;
label_191f3c:
    // 0x191f3c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x191f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x191f40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x191f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191f44: 0x25ef8ff0  addiu       $t7, $t7, -0x7010
    ctx->pc = 0x191f44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938608));
    // 0x191f48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f4c: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x191f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x191f50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x191f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f54: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x191f54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x191f58: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x191f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x191f5c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x191f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x191f60: 0x25ef87b8  addiu       $t7, $t7, -0x7848
    ctx->pc = 0x191f60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936504));
    // 0x191f64: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x191f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x191f68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x191f68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191f6c: 0x8064704  j           func_191C10
    ctx->pc = 0x191F6Cu;
    ctx->pc = 0x191F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F6Cu;
    // 0x191f70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x191F74u;
    // 0x191f74: 0x0  nop
    ctx->pc = 0x191f74u;
    // NOP
    ctx->pc = 0x191f78u;
}
