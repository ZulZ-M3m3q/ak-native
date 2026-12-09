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

// Function: sub_0011FBB0
// Address: 0x11fbb0 - 0x11fc20
void sub_0011FBB0_0x11fbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FBB0_0x11fbb0");
#endif

    switch (ctx->pc) {
        case 0x11fbe0u: goto label_11fbe0;
        default: break;
    }

    ctx->pc = 0x11fbb0u;

    // 0x11fbb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11fbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11fbb4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11fbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11fbb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11fbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11fbbc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11fbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11fbc0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x11fbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x11fbc4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11fbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11fbc8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11fbc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fbcc: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x11fbccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11fbd0: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11fbd0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11fbd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11fbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fbd8: 0xc047dba  jal         func_11F6E8
    ctx->pc = 0x11FBD8u;
    SET_GPR_U32(ctx, 31, 0x11FBE0u);
    ctx->pc = 0x11FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FBD8u;
    // 0x11fbdc: 0x8dd10040  lw          $s1, 0x40($t6) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6E8u, 0x11FBD8u, 0x11FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FBE0u;
label_11fbe0:
    // 0x11fbe0: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x11fbe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x11fbe4: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11fbe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11fbe8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11fbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11fbec: 0x20f8018  mult        $s0, $s0, $t7
    ctx->pc = 0x11fbecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x11fbf0: 0x240e270f  addiu       $t6, $zero, 0x270F
    ctx->pc = 0x11fbf0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x11fbf4: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x11fbf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x11fbf8: 0x8e0f0114  lw          $t7, 0x114($s0)
    ctx->pc = 0x11fbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 276)));
    // 0x11fbfc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11fbfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fc00: 0x29ed2710  slti        $t5, $t7, 0x2710
    ctx->pc = 0x11fc00u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x11fc04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11fc04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fc08: 0x1cd780a  movz        $t7, $t6, $t5
    ctx->pc = 0x11fc08u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x11fc0c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x11fc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x11fc10: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11fc10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fc14: 0x3e00008  jr          $ra
    ctx->pc = 0x11FC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC14u;
        // 0x11fc18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FC1Cu;
    // 0x11fc1c: 0x0  nop
    ctx->pc = 0x11fc1cu;
    // NOP
    ctx->pc = 0x11fc20u;
}
