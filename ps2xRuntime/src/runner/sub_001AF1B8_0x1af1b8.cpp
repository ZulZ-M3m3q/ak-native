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

// Function: sub_001AF1B8
// Address: 0x1af1b8 - 0x1af240
void sub_001AF1B8_0x1af1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF1B8_0x1af1b8");
#endif

    switch (ctx->pc) {
        case 0x1af1e0u: goto label_1af1e0;
        case 0x1af1f4u: goto label_1af1f4;
        case 0x1af220u: goto label_1af220;
        default: break;
    }

    ctx->pc = 0x1af1b8u;

    // 0x1af1b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1af1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1af1bc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1af1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1af1c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1af1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1af1c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1af1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1af1c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1af1c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af1cc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1af1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1af1d0: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1af1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1af1d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1af1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af1d8: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x1AF1D8u;
    SET_GPR_U32(ctx, 31, 0x1AF1E0u);
    ctx->pc = 0x1AF1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF1D8u;
    // 0x1af1dc: 0x26103800  addiu       $s0, $s0, 0x3800 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x1AF1D8u, 0x1AF1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF1E0u;
label_1af1e0:
    // 0x1af1e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1af1e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af1e4: 0x8e0e0404  lw          $t6, 0x404($s0)
    ctx->pc = 0x1af1e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1028)));
    // 0x1af1e8: 0x59c00009  blezl       $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AF1E8u;
    {
        const bool branch_taken_0x1af1e8 = (GPR_S64(ctx, 14) <= 0);
        if (branch_taken_0x1af1e8) {
            ctx->pc = 0x1AF1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF1E8u;
            // 0x1af1ec: 0x22e7026  xor         $t6, $s1, $t6 (Delay Slot)
            SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF210u;
            goto label_1af210;
        }
    }
    ctx->pc = 0x1AF1F0u;
    // 0x1af1f0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1af1f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1af1f4:
    // 0x1af1f4: 0x11f20005  beq         $t7, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF1F4u;
    {
        const bool branch_taken_0x1af1f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x1AF1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF1F4u;
        // 0x1af1f8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af1f4) {
            ctx->pc = 0x1AF20Cu;
            goto label_1af20c;
        }
    }
    ctx->pc = 0x1AF1FCu;
    // 0x1af1fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1af1fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1af200: 0x22e782a  slt         $t7, $s1, $t6
    ctx->pc = 0x1af200u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1af204: 0x55e0fffb  bnel        $t7, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1AF204u;
    {
        const bool branch_taken_0x1af204 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af204) {
            ctx->pc = 0x1AF208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF204u;
            // 0x1af208: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF1F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af1f4;
        }
    }
    ctx->pc = 0x1AF20Cu;
label_1af20c:
    // 0x1af20c: 0x22e7026  xor         $t6, $s1, $t6
    ctx->pc = 0x1af20cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 14));
label_1af210:
    // 0x1af210: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1af210u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1af214: 0x1ee880a  movz        $s1, $t7, $t6
    ctx->pc = 0x1af214u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
    // 0x1af218: 0xc082c0e  jal         func_20B038
    ctx->pc = 0x1AF218u;
    SET_GPR_U32(ctx, 31, 0x1AF220u);
    ctx->pc = 0x1AF21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF218u;
    // 0x1af21c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B038u, 0x1AF218u, 0x1AF220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF220u;
label_1af220:
    // 0x1af220: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1af220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af224: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1af224u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af228: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1af228u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1af22c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1af22cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af230: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1af230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1af234: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF234u;
        // 0x1af238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF23Cu;
    // 0x1af23c: 0x0  nop
    ctx->pc = 0x1af23cu;
    // NOP
    ctx->pc = 0x1af240u;
}
