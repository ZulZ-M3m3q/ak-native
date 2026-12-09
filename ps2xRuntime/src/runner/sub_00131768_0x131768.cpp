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

// Function: sub_00131768
// Address: 0x131768 - 0x1317d8
void sub_00131768_0x131768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131768_0x131768");
#endif

    switch (ctx->pc) {
        case 0x1317b0u: goto label_1317b0;
        default: break;
    }

    ctx->pc = 0x131768u;

    // 0x131768: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x131768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13176c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x13176cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131770: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x131770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x131774: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x131774u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131778: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x131778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13177c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13177cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x131780: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x131780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x131784: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x131784u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131788: 0x8c8f0084  lw          $t7, 0x84($a0)
    ctx->pc = 0x131788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x13178c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x13178cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x131790: 0x25ec0001  addiu       $t4, $t7, 0x1
    ctx->pc = 0x131790u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x131794: 0x1ae8021  addu        $s0, $t5, $t6
    ctx->pc = 0x131794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x131798: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x131798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13179c: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x13179cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1317a0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1317A0u;
    {
        const bool branch_taken_0x1317a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1317A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1317A0u;
        // 0x1317a4: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1317a0) {
            ctx->pc = 0x1317BCu;
            goto label_1317bc;
        }
    }
    ctx->pc = 0x1317A8u;
    // 0x1317a8: 0xc07f5a4  jal         func_1FD690
    ctx->pc = 0x1317A8u;
    SET_GPR_U32(ctx, 31, 0x1317B0u);
    ctx->pc = 0x1317ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1317A8u;
    // 0x1317ac: 0xadac0084  sw          $t4, 0x84($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 132), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD690u, 0x1317A8u, 0x1317B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1317B0u;
label_1317b0:
    // 0x1317b0: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x1317b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x1317b4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1317b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1317b8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1317b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1317bc:
    // 0x1317bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1317bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1317c0: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x1317c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1317c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1317c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1317c8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1317c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1317cc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1317ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1317d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1317D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1317D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1317D0u;
        // 0x1317d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1317D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1317D8u;
}
