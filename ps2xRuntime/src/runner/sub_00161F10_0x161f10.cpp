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

// Function: sub_00161F10
// Address: 0x161f10 - 0x161f80
void sub_00161F10_0x161f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161F10_0x161f10");
#endif

    switch (ctx->pc) {
        case 0x161f40u: goto label_161f40;
        case 0x161f5cu: goto label_161f5c;
        case 0x161f64u: goto label_161f64;
        default: break;
    }

    ctx->pc = 0x161f10u;

    // 0x161f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161f14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161f18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x161f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161f1c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x161f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x161f20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161f20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f24: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x161f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x161f28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x161f28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f2c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x161f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x161f30: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x161F30u;
    {
        const bool branch_taken_0x161f30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x161F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161F30u;
        // 0x161f34: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161f30) {
            ctx->pc = 0x161F64u;
            goto label_161f64;
        }
    }
    ctx->pc = 0x161F38u;
    // 0x161f38: 0xc058422  jal         func_161088
    ctx->pc = 0x161F38u;
    SET_GPR_U32(ctx, 31, 0x161F40u);
    ctx->pc = 0x161F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161F38u;
    // 0x161f3c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x161F38u, 0x161F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161F40u;
label_161f40:
    // 0x161f40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x161f40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f44: 0x26050090  addiu       $a1, $s0, 0x90
    ctx->pc = 0x161f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x161f48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x161f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f4c: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x161F4Cu;
    {
        const bool branch_taken_0x161f4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x161F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161F4Cu;
        // 0x161f50: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161f4c) {
            ctx->pc = 0x161F5Cu;
            goto label_161f5c;
        }
    }
    ctx->pc = 0x161F54u;
    // 0x161f54: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x161F54u;
    SET_GPR_U32(ctx, 31, 0x161F5Cu);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x161F54u, 0x161F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161F5Cu;
label_161f5c:
    // 0x161f5c: 0xc05841e  jal         func_161078
    ctx->pc = 0x161F5Cu;
    SET_GPR_U32(ctx, 31, 0x161F64u);
    ctx->pc = 0x161F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161F5Cu;
    // 0x161f60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161F5Cu, 0x161F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161F64u;
label_161f64:
    // 0x161f64: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x161f64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161f68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161f6c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161f6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161f70: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x161f70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161f74: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x161f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161f78: 0x3e00008  jr          $ra
    ctx->pc = 0x161F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161F78u;
        // 0x161f7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161F80u;
}
