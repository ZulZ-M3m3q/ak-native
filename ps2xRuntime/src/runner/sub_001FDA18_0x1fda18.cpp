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

// Function: sub_001FDA18
// Address: 0x1fda18 - 0x1fda88
void sub_001FDA18_0x1fda18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDA18_0x1fda18");
#endif

    switch (ctx->pc) {
        case 0x1fda40u: goto label_1fda40;
        case 0x1fda6cu: goto label_1fda6c;
        default: break;
    }

    ctx->pc = 0x1fda18u;

    // 0x1fda18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fda18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fda1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fda1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fda20: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fda20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fda24: 0x24100058  addiu       $s0, $zero, 0x58
    ctx->pc = 0x1fda24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1fda28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fda28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fda2c: 0xb08018  mult        $s0, $a1, $s0
    ctx->pc = 0x1fda2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1fda30: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1fda30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1fda34: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1fda34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda38: 0xc07fd2c  jal         func_1FF4B0
    ctx->pc = 0x1FDA38u;
    SET_GPR_U32(ctx, 31, 0x1FDA40u);
    ctx->pc = 0x1FDA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDA38u;
    // 0x1fda3c: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4B0u, 0x1FDA38u, 0x1FDA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDA40u;
label_1fda40:
    // 0x1fda40: 0x244f000c  addiu       $t7, $v0, 0xC
    ctx->pc = 0x1fda40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1fda44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fda44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1fda48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda4c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1fda4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fda50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda54: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FDA54u;
    {
        const bool branch_taken_0x1fda54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA54u;
        // 0x1fda58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda54) {
            ctx->pc = 0x1FDA70u;
            goto label_1fda70;
        }
    }
    ctx->pc = 0x1FDA5Cu;
    // 0x1fda5c: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x1fda5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x1fda60: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1fda60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1fda64: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1FDA64u;
    SET_GPR_U32(ctx, 31, 0x1FDA6Cu);
    ctx->pc = 0x1FDA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDA64u;
    // 0x1fda68: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1FDA64u, 0x1FDA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDA6Cu;
label_1fda6c:
    // 0x1fda6c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1fda6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fda70:
    // 0x1fda70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fda70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fda74: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fda74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fda78: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fda78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fda7c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1fda7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fda80: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA80u;
        // 0x1fda84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDA88u;
}
