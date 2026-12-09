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

// Function: sub_001AEA78
// Address: 0x1aea78 - 0x1aeb18
void sub_001AEA78_0x1aea78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEA78_0x1aea78");
#endif

    switch (ctx->pc) {
        case 0x1aeac4u: goto label_1aeac4;
        case 0x1aeadcu: goto label_1aeadc;
        case 0x1aeae8u: goto label_1aeae8;
        default: break;
    }

    ctx->pc = 0x1aea78u;

    // 0x1aea78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1aea78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1aea7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1aea7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1aea80: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1aea80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1aea84: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1aea84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1aea88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1aea88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea8c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1aea8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1aea90: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1aea90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea94: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x1aea94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1aea98: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x1aea98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1aea9c: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1aea9cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1aeaa0: 0x1de00013  bgtz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AEAA0u;
    {
        const bool branch_taken_0x1aeaa0 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1AEAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEAA0u;
        // 0x1aeaa4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeaa0) {
            ctx->pc = 0x1AEAF0u;
            goto label_1aeaf0;
        }
    }
    ctx->pc = 0x1AEAA8u;
    // 0x1aeaa8: 0x3c0e1200  lui         $t6, 0x1200
    ctx->pc = 0x1aeaa8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4608 << 16));
    // 0x1aeaac: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1aeaacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1aeab0: 0x35ce00e0  ori         $t6, $t6, 0xE0
    ctx->pc = 0x1aeab0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)224);
    // 0x1aeab4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1aeab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1aeab8: 0xfdcf0000  sd          $t7, 0x0($t6)
    ctx->pc = 0x1aeab8u;
    runtime->Store64(rdram, ctx, 0x120000E0u, GPR_U64(ctx, 15));
    // 0x1aeabc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AEABCu;
    SET_GPR_U32(ctx, 31, 0x1AEAC4u);
    ctx->pc = 0x1AEAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEABCu;
    // 0x1aeac0: 0x2484c730  addiu       $a0, $a0, -0x38D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AEABCu, 0x1AEAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEAC4u;
label_1aeac4:
    // 0x1aeac4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1aeac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1aeac8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1aeac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1aeacc: 0x24a5c758  addiu       $a1, $a1, -0x38A8
    ctx->pc = 0x1aeaccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952792));
    // 0x1aead0: 0x24060082  addiu       $a2, $zero, 0x82
    ctx->pc = 0x1aead0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x1aead4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AEAD4u;
    SET_GPR_U32(ctx, 31, 0x1AEADCu);
    ctx->pc = 0x1AEAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEAD4u;
    // 0x1aead8: 0x2484c748  addiu       $a0, $a0, -0x38B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AEAD4u, 0x1AEADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEADCu;
label_1aeadc:
    // 0x1aeadc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1aeadcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1aeae0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AEAE0u;
    SET_GPR_U32(ctx, 31, 0x1AEAE8u);
    ctx->pc = 0x1AEAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEAE0u;
    // 0x1aeae4: 0x2484c788  addiu       $a0, $a0, -0x3878 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AEAE0u, 0x1AEAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEAE8u;
label_1aeae8:
    // 0x1aeae8: 0x0  nop
    ctx->pc = 0x1aeae8u;
    // NOP
    // 0x1aeaec: 0xd  break       0
    ctx->pc = 0x1aeaecu;
    runtime->handleBreak(rdram, ctx);
label_1aeaf0:
    // 0x1aeaf0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1aeaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1aeaf4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1aeaf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeaf8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1aeaf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeafc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1aeafcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aeb00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1aeb00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aeb04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1aeb04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1aeb08: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1aeb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1aeb0c: 0x806bc36  j           func_1AF0D8
    ctx->pc = 0x1AEB0Cu;
    ctx->pc = 0x1AEB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEB0Cu;
    // 0x1aeb10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF0D8u;
    sub_001AF0D8_0x1af0d8(rdram, ctx, runtime); return;
    ctx->pc = 0x1AEB14u;
    // 0x1aeb14: 0x0  nop
    ctx->pc = 0x1aeb14u;
    // NOP
    ctx->pc = 0x1aeb18u;
}
