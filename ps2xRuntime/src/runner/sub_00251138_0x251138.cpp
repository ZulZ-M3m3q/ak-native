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

// Function: sub_00251138
// Address: 0x251138 - 0x2511e0
void sub_00251138_0x251138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251138_0x251138");
#endif

    switch (ctx->pc) {
        case 0x251184u: goto label_251184;
        case 0x2511a0u: goto label_2511a0;
        case 0x2511b8u: goto label_2511b8;
        default: break;
    }

    ctx->pc = 0x251138u;

    // 0x251138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25113c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x25113cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x251140: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x251140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x251144: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x251144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x251148: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x251148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25114c: 0x1078023  subu        $s0, $t0, $a3
    ctx->pc = 0x25114cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x251150: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x251150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x251154: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251158: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x251158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x25115c: 0xc59023  subu        $s2, $a2, $a1
    ctx->pc = 0x25115cu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x251160: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x251160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x251164: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x251164u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251168: 0x8dee7194  lw          $t6, 0x7194($t7)
    ctx->pc = 0x251168u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 29076)));
    // 0x25116c: 0x20e702b  sltu        $t6, $s0, $t6
    ctx->pc = 0x25116cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x251170: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x251170u;
    {
        const bool branch_taken_0x251170 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x251174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251170u;
        // 0x251174: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251170) {
            ctx->pc = 0x251184u;
            goto label_251184;
        }
    }
    ctx->pc = 0x251178u;
    // 0x251178: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x251178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x25117c: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x25117Cu;
    SET_GPR_U32(ctx, 31, 0x251184u);
    ctx->pc = 0x251180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25117Cu;
    // 0x251180: 0x24843848  addiu       $a0, $a0, 0x3848 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x25117Cu, 0x251184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251184u;
label_251184:
    // 0x251184: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x251184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x251188: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x251188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25118c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25118cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251190: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x251190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251194: 0x26f9023  subu        $s2, $s3, $t7
    ctx->pc = 0x251194u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x251198: 0xc093516  jal         func_24D458
    ctx->pc = 0x251198u;
    SET_GPR_U32(ctx, 31, 0x2511A0u);
    ctx->pc = 0x25119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251198u;
    // 0x25119c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D458u, 0x251198u, 0x2511A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2511A0u;
label_2511a0:
    // 0x2511a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2511a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2511a4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2511A4u;
    {
        const bool branch_taken_0x2511a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2511A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2511A4u;
        // 0x2511a8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2511a4) {
            ctx->pc = 0x2511B8u;
            goto label_2511b8;
        }
    }
    ctx->pc = 0x2511ACu;
    // 0x2511ac: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2511acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2511b0: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x2511B0u;
    SET_GPR_U32(ctx, 31, 0x2511B8u);
    ctx->pc = 0x2511B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2511B0u;
    // 0x2511b4: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x2511B0u, 0x2511B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2511B8u;
label_2511b8:
    // 0x2511b8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2511b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2511bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2511bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2511c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2511c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2511c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2511c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2511c8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2511c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2511cc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x2511ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2511d0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2511d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2511d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2511D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2511D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2511D4u;
        // 0x2511d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2511D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2511DCu;
    // 0x2511dc: 0x0  nop
    ctx->pc = 0x2511dcu;
    // NOP
    ctx->pc = 0x2511e0u;
}
