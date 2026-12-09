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

// Function: sub_0011FCA8
// Address: 0x11fca8 - 0x11fd30
void sub_0011FCA8_0x11fca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FCA8_0x11fca8");
#endif

    switch (ctx->pc) {
        case 0x11fcdcu: goto label_11fcdc;
        case 0x11fd0cu: goto label_11fd0c;
        default: break;
    }

    ctx->pc = 0x11fca8u;

    // 0x11fca8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11fca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11fcac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11fcacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11fcb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11fcb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11fcb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11fcb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11fcb8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11fcb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11fcbc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11fcbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11fcc0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11fcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11fcc4: 0x8cf10000  lw          $s1, 0x0($a3)
    ctx->pc = 0x11fcc4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11fcc8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x11fcc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fccc: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11fcccu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11fcd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11fcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fcd4: 0xc047dba  jal         func_11F6E8
    ctx->pc = 0x11FCD4u;
    SET_GPR_U32(ctx, 31, 0x11FCDCu);
    ctx->pc = 0x11FCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FCD4u;
    // 0x11fcd8: 0x8dd20040  lw          $s2, 0x40($t6) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6E8u, 0x11FCD4u, 0x11FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FCDCu;
label_11fcdc:
    // 0x11fcdc: 0x26520020  addiu       $s2, $s2, 0x20
    ctx->pc = 0x11fcdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x11fce0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11fce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11fce4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11fce4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11fce8: 0x22f8818  mult        $s1, $s1, $t7
    ctx->pc = 0x11fce8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x11fcec: 0x24847990  addiu       $a0, $a0, 0x7990
    ctx->pc = 0x11fcecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31120));
    // 0x11fcf0: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x11fcf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x11fcf4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11fcf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11fcf8: 0x8e300588  lw          $s0, 0x588($s1)
    ctx->pc = 0x11fcf8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1416)));
    // 0x11fcfc: 0x10702a  slt         $t6, $zero, $s0
    ctx->pc = 0x11fcfcu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11fd00: 0x1ee800a  movz        $s0, $t7, $t6
    ctx->pc = 0x11fd00u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x11fd04: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11FD04u;
    SET_GPR_U32(ctx, 31, 0x11FD0Cu);
    ctx->pc = 0x11FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FD04u;
    // 0x11fd08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11FD04u, 0x11FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FD0Cu;
label_11fd0c:
    // 0x11fd0c: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x11fd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x11fd10: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11fd10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fd14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11fd14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fd18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11fd18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fd1c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11fd1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11fd20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11fd20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11fd24: 0x3e00008  jr          $ra
    ctx->pc = 0x11FD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FD24u;
        // 0x11fd28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FD2Cu;
    // 0x11fd2c: 0x0  nop
    ctx->pc = 0x11fd2cu;
    // NOP
    ctx->pc = 0x11fd30u;
}
