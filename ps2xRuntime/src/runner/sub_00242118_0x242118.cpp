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

// Function: sub_00242118
// Address: 0x242118 - 0x2421c0
void sub_00242118_0x242118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242118_0x242118");
#endif

    switch (ctx->pc) {
        case 0x24214cu: goto label_24214c;
        case 0x242168u: goto label_242168;
        case 0x242190u: goto label_242190;
        case 0x242198u: goto label_242198;
        case 0x2421acu: goto label_2421ac;
        default: break;
    }

    ctx->pc = 0x242118u;

    // 0x242118: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x242118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24211c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24211cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x242120: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x242120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x242124: 0x25ef79a0  addiu       $t7, $t7, 0x79A0
    ctx->pc = 0x242124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31136));
    // 0x242128: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x242128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x24212c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24212cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242130: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x242130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x242134: 0x24900024  addiu       $s0, $a0, 0x24
    ctx->pc = 0x242134u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x242138: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x242138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24213c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24213cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242140: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x242140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x242144: 0xc08eef8  jal         func_23BBE0
    ctx->pc = 0x242144u;
    SET_GPR_U32(ctx, 31, 0x24214Cu);
    ctx->pc = 0x242148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242144u;
    // 0x242148: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x242144u, 0x24214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24214Cu;
label_24214c:
    // 0x24214c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x24214cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x242150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x242150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242154: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x242154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x242158: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x242158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24215c: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x24215cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x242160: 0xc08eeee  jal         func_23BBB8
    ctx->pc = 0x242160u;
    SET_GPR_U32(ctx, 31, 0x242168u);
    ctx->pc = 0x242164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242160u;
    // 0x242164: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBB8u, 0x242160u, 0x242168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242168u;
label_242168:
    // 0x242168: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x242168u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x24216c: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x24216cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x242170: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x242170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x242174: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x242174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x242178: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x242178u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x24217c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x24217cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x242180: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x242180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x242184: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x242184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242188: 0xc09214e  jal         func_248538
    ctx->pc = 0x242188u;
    SET_GPR_U32(ctx, 31, 0x242190u);
    ctx->pc = 0x24218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242188u;
    // 0x24218c: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x242188u, 0x242190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242190u;
label_242190:
    // 0x242190: 0xc092142  jal         func_248508
    ctx->pc = 0x242190u;
    SET_GPR_U32(ctx, 31, 0x242198u);
    ctx->pc = 0x242194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242190u;
    // 0x242194: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x242190u, 0x242198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242198u;
label_242198:
    // 0x242198: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x242198u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24219c: 0x2624fffc  addiu       $a0, $s1, -0x4
    ctx->pc = 0x24219cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x2421a0: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x2421a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x2421a4: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x2421A4u;
    SET_GPR_U32(ctx, 31, 0x2421ACu);
    ctx->pc = 0x2421A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2421A4u;
    // 0x2421a8: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2421A4u, 0x2421ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2421ACu;
label_2421ac:
    // 0x2421ac: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x2421acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2421b0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x2421b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2421b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2421b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2421b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2421B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2421BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2421B8u;
        // 0x2421bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2421B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2421C0u;
}
