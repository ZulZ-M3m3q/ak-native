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

// Function: sub_00247F20
// Address: 0x247f20 - 0x247fa0
void sub_00247F20_0x247f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247F20_0x247f20");
#endif

    switch (ctx->pc) {
        case 0x247f68u: goto label_247f68;
        case 0x247f88u: goto label_247f88;
        default: break;
    }

    ctx->pc = 0x247f20u;

    // 0x247f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x247f24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x247f28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x247f2c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x247f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x247f30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x247f30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f34: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x247f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x247f38: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x247f38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f3c: 0x69600  sll         $s2, $a2, 24
    ctx->pc = 0x247f3cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x247f40: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x247f40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x247f44: 0x129603  sra         $s2, $s2, 24
    ctx->pc = 0x247f44u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 24));
    // 0x247f48: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x247f48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x247f4c: 0x8daefff8  lw          $t6, -0x8($t5)
    ctx->pc = 0x247f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967288)));
    // 0x247f50: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x247f50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x247f54: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x247f54u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x247f58: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x247F58u;
    {
        const bool branch_taken_0x247f58 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x247F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247F58u;
        // 0x247f5c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247f58) {
            ctx->pc = 0x247F6Cu;
            goto label_247f6c;
        }
    }
    ctx->pc = 0x247F60u;
    // 0x247f60: 0xc08e666  jal         func_239998
    ctx->pc = 0x247F60u;
    SET_GPR_U32(ctx, 31, 0x247F68u);
    ctx->pc = 0x239998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239998u, 0x247F60u, 0x247F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F68u;
label_247f68:
    // 0x247f68: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x247f68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_247f6c:
    // 0x247f6c: 0x8da5fff4  lw          $a1, -0xC($t5)
    ctx->pc = 0x247f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x247f70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x247f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f74: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x247f74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f78: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x247f78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f7c: 0x1a52821  addu        $a1, $t5, $a1
    ctx->pc = 0x247f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
    // 0x247f80: 0xc092084  jal         func_248210
    ctx->pc = 0x247F80u;
    SET_GPR_U32(ctx, 31, 0x247F88u);
    ctx->pc = 0x247F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247F80u;
    // 0x247f84: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248210u, 0x247F80u, 0x247F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F88u;
label_247f88:
    // 0x247f88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247f88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247f8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247f8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x247f90: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x247f90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247f94: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x247f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x247f98: 0x3e00008  jr          $ra
    ctx->pc = 0x247F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247F98u;
        // 0x247f9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247FA0u;
}
