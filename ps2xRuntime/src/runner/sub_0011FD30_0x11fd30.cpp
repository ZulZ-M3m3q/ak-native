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

// Function: sub_0011FD30
// Address: 0x11fd30 - 0x11fdb8
void sub_0011FD30_0x11fd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FD30_0x11fd30");
#endif

    switch (ctx->pc) {
        case 0x11fd64u: goto label_11fd64;
        case 0x11fd74u: goto label_11fd74;
        case 0x11fd9cu: goto label_11fd9c;
        default: break;
    }

    ctx->pc = 0x11fd30u;

    // 0x11fd30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11fd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11fd34: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11fd34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11fd38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11fd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11fd3c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11fd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11fd40: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11fd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11fd44: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x11fd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x11fd48: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x11fd48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11fd4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11fd4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fd50: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11fd50u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11fd54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11fd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fd58: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11fd58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11fd5c: 0xc047dba  jal         func_11F6E8
    ctx->pc = 0x11FD5Cu;
    SET_GPR_U32(ctx, 31, 0x11FD64u);
    ctx->pc = 0x11FD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FD5Cu;
    // 0x11fd60: 0x25f10020  addiu       $s1, $t7, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6E8u, 0x11FD5Cu, 0x11FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FD64u;
label_11fd64:
    // 0x11fd64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11fd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fd68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11fd68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fd6c: 0xc045a2e  jal         func_1168B8
    ctx->pc = 0x11FD6Cu;
    SET_GPR_U32(ctx, 31, 0x11FD74u);
    ctx->pc = 0x11FD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FD6Cu;
    // 0x11fd70: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1168B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1168B8u, 0x11FD6Cu, 0x11FD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FD74u;
label_11fd74:
    // 0x11fd74: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11fd74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11fd78: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11fd78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11fd7c: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x11fd7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11fd80: 0x248479b8  addiu       $a0, $a0, 0x79B8
    ctx->pc = 0x11fd80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31160));
    // 0x11fd84: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11FD84u;
    {
        const bool branch_taken_0x11fd84 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x11FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FD84u;
        // 0x11fd88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fd84) {
            ctx->pc = 0x11FD94u;
            goto label_11fd94;
        }
    }
    ctx->pc = 0x11FD8Cu;
    // 0x11fd8c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11fd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11fd90: 0x8df00150  lw          $s0, 0x150($t7)
    ctx->pc = 0x11fd90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 336)));
label_11fd94:
    // 0x11fd94: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11FD94u;
    SET_GPR_U32(ctx, 31, 0x11FD9Cu);
    ctx->pc = 0x11FD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FD94u;
    // 0x11fd98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11FD94u, 0x11FD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FD9Cu;
label_11fd9c:
    // 0x11fd9c: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x11fd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x11fda0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11fda0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fda4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11fda4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fda8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11fda8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fdac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11fdacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11fdb0: 0x3e00008  jr          $ra
    ctx->pc = 0x11FDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FDB0u;
        // 0x11fdb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FDB8u;
}
