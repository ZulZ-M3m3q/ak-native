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

// Function: sub_0017ABC4
// Address: 0x17abc4 - 0x17ac28
void sub_0017ABC4_0x17abc4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017ABC4_0x17abc4");
#endif

    switch (ctx->pc) {
        case 0x17abe8u: goto label_17abe8;
        default: break;
    }

    ctx->pc = 0x17abc4u;

    // 0x17abc4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17abc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17abc8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17abc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17abcc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17abccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17abd0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17abd0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17abd4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17abd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17abd8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17abd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17abdc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17abdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17abe0: 0xc05eae6  jal         func_17AB98
    ctx->pc = 0x17ABE0u;
    SET_GPR_U32(ctx, 31, 0x17ABE8u);
    ctx->pc = 0x17AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AB98u, 0x17ABE0u, 0x17ABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ABE8u;
label_17abe8:
    // 0x17abe8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17abe8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17abec: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17abecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x17abf0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17abf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17abf4: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x17abf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x17abf8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x17abf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x17abfc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17abfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ac00: 0xf7140  sll         $t6, $t7, 5
    ctx->pc = 0x17ac00u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x17ac04: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x17ac04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17ac08: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17ac08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17ac0c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17ac0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ac10: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ac10u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ac14: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17ac14u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ac18: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17ac18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17ac1c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17ac1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17ac20: 0x3e00008  jr          $ra
    ctx->pc = 0x17AC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AC28u;
}
