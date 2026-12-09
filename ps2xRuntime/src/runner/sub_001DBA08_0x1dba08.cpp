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

// Function: sub_001DBA08
// Address: 0x1dba08 - 0x1dbad0
void sub_001DBA08_0x1dba08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBA08_0x1dba08");
#endif

    switch (ctx->pc) {
        case 0x1dba44u: goto label_1dba44;
        case 0x1dba5cu: goto label_1dba5c;
        default: break;
    }

    ctx->pc = 0x1dba08u;

label_1dba08:
    // 0x1dba08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dba08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dba0c: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dba0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dba10: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1dba10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1dba14: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1dba14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1dba18: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1dba18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1dba1c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1dba1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1dba20: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x1dba20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1dba24: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1dba24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1dba28: 0x25f36580  addiu       $s3, $t7, 0x6580
    ctx->pc = 0x1dba28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 25984));
    // 0x1dba2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1dba2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1dba30: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1dba30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dba34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dba38: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1dba38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba3c: 0x8cb10000  lw          $s1, 0x0($a1)
    ctx->pc = 0x1dba3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1dba40: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1dba40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1dba44:
    // 0x1dba44: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1dba44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1dba48: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1dba48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1dba4c: 0x20f8026  xor         $s0, $s0, $t7
    ctx->pc = 0x1dba4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 15));
    // 0x1dba50: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1dba50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1dba54: 0xc076e52  jal         func_1DB948
    ctx->pc = 0x1DBA54u;
    SET_GPR_U32(ctx, 31, 0x1DBA5Cu);
    ctx->pc = 0x1DBA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBA54u;
    // 0x1dba58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB948u, 0x1DBA54u, 0x1DBA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBA5Cu;
label_1dba5c:
    // 0x1dba5c: 0x200602d  daddu       $t4, $s0, $zero
    ctx->pc = 0x1dba5cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba60: 0x2228026  xor         $s0, $s1, $v0
    ctx->pc = 0x1dba60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x1dba64: 0x641fff7  bgez        $s2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DBA64u;
    {
        const bool branch_taken_0x1dba64 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1DBA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBA64u;
        // 0x1dba68: 0x180882d  daddu       $s1, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dba64) {
            ctx->pc = 0x1DBA44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dba44;
        }
    }
    ctx->pc = 0x1DBA6Cu;
    // 0x1dba6c: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dba6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dba70: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1dba70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dba74: 0x25ef6580  addiu       $t7, $t7, 0x6580
    ctx->pc = 0x1dba74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25984));
    // 0x1dba78: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1dba78u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dba7c: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x1dba7cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x4465A4u));
    // 0x1dba80: 0x200602d  daddu       $t4, $s0, $zero
    ctx->pc = 0x1dba80u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba84: 0x8ded0020  lw          $t5, 0x20($t7)
    ctx->pc = 0x1dba84u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x4465A0u));
    // 0x1dba88: 0x22e8026  xor         $s0, $s1, $t6
    ctx->pc = 0x1dba88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 14));
    // 0x1dba8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1dba8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dba90: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x1dba90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x1dba94: 0x18d8826  xor         $s1, $t4, $t5
    ctx->pc = 0x1dba94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 12) ^ GPR_U64(ctx, 13));
    // 0x1dba98: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x1dba98u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x1dba9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1dba9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbaa0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1dbaa0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dbaa4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1dbaa4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbaa8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1dbaa8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dbaac: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBAACu;
        // 0x1dbab0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBAB4u;
    // 0x1dbab4: 0x0  nop
    ctx->pc = 0x1dbab4u;
    // NOP
    // 0x1dbab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dbab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dbabc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dbabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dbac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dbac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbac4: 0x8076e82  j           func_1DBA08
    ctx->pc = 0x1DBAC4u;
    ctx->pc = 0x1DBAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBAC4u;
    // 0x1dbac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBA08u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1dba08;
    ctx->pc = 0x1DBACCu;
    // 0x1dbacc: 0x0  nop
    ctx->pc = 0x1dbaccu;
    // NOP
    ctx->pc = 0x1dbad0u;
}
