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

// Function: sub_001AEB18
// Address: 0x1aeb18 - 0x1aebb8
void sub_001AEB18_0x1aeb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEB18_0x1aeb18");
#endif

    switch (ctx->pc) {
        case 0x1aeb64u: goto label_1aeb64;
        case 0x1aeb7cu: goto label_1aeb7c;
        case 0x1aeb88u: goto label_1aeb88;
        default: break;
    }

    ctx->pc = 0x1aeb18u;

    // 0x1aeb18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1aeb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1aeb1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1aeb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1aeb20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1aeb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1aeb24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1aeb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1aeb28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1aeb28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1aeb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1aeb30: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1aeb30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb34: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x1aeb34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1aeb38: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x1aeb38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1aeb3c: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1aeb3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1aeb40: 0x1de00013  bgtz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AEB40u;
    {
        const bool branch_taken_0x1aeb40 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1AEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEB40u;
        // 0x1aeb44: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeb40) {
            ctx->pc = 0x1AEB90u;
            goto label_1aeb90;
        }
    }
    ctx->pc = 0x1AEB48u;
    // 0x1aeb48: 0x3c0e1200  lui         $t6, 0x1200
    ctx->pc = 0x1aeb48u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4608 << 16));
    // 0x1aeb4c: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1aeb4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1aeb50: 0x35ce00e0  ori         $t6, $t6, 0xE0
    ctx->pc = 0x1aeb50u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)224);
    // 0x1aeb54: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1aeb54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1aeb58: 0xfdcf0000  sd          $t7, 0x0($t6)
    ctx->pc = 0x1aeb58u;
    runtime->Store64(rdram, ctx, 0x120000E0u, GPR_U64(ctx, 15));
    // 0x1aeb5c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AEB5Cu;
    SET_GPR_U32(ctx, 31, 0x1AEB64u);
    ctx->pc = 0x1AEB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEB5Cu;
    // 0x1aeb60: 0x2484c730  addiu       $a0, $a0, -0x38D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AEB5Cu, 0x1AEB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEB64u;
label_1aeb64:
    // 0x1aeb64: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1aeb64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1aeb68: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1aeb68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1aeb6c: 0x24a5c758  addiu       $a1, $a1, -0x38A8
    ctx->pc = 0x1aeb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952792));
    // 0x1aeb70: 0x24060095  addiu       $a2, $zero, 0x95
    ctx->pc = 0x1aeb70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x1aeb74: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AEB74u;
    SET_GPR_U32(ctx, 31, 0x1AEB7Cu);
    ctx->pc = 0x1AEB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEB74u;
    // 0x1aeb78: 0x2484c748  addiu       $a0, $a0, -0x38B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AEB74u, 0x1AEB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEB7Cu;
label_1aeb7c:
    // 0x1aeb7c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1aeb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1aeb80: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AEB80u;
    SET_GPR_U32(ctx, 31, 0x1AEB88u);
    ctx->pc = 0x1AEB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEB80u;
    // 0x1aeb84: 0x2484c788  addiu       $a0, $a0, -0x3878 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AEB80u, 0x1AEB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEB88u;
label_1aeb88:
    // 0x1aeb88: 0x0  nop
    ctx->pc = 0x1aeb88u;
    // NOP
    // 0x1aeb8c: 0xd  break       0
    ctx->pc = 0x1aeb8cu;
    runtime->handleBreak(rdram, ctx);
label_1aeb90:
    // 0x1aeb90: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x1aeb90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1aeb94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1aeb94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1aeb98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1aeb9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aeba0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1aeba0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aeba4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1aeba4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1aeba8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1aeba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1aebac: 0x806bc52  j           func_1AF148
    ctx->pc = 0x1AEBACu;
    ctx->pc = 0x1AEBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEBACu;
    // 0x1aebb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF148u;
    sub_001AF148_0x1af148(rdram, ctx, runtime); return;
    ctx->pc = 0x1AEBB4u;
    // 0x1aebb4: 0x0  nop
    ctx->pc = 0x1aebb4u;
    // NOP
    ctx->pc = 0x1aebb8u;
}
