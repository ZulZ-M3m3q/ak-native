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

// Function: sub_00242078
// Address: 0x242078 - 0x242118
void sub_00242078_0x242078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242078_0x242078");
#endif

    switch (ctx->pc) {
        case 0x2420acu: goto label_2420ac;
        case 0x2420c8u: goto label_2420c8;
        case 0x2420f0u: goto label_2420f0;
        case 0x2420f8u: goto label_2420f8;
        default: break;
    }

    ctx->pc = 0x242078u;

    // 0x242078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x242078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24207c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24207cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x242080: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x242080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x242084: 0x25ef79a0  addiu       $t7, $t7, 0x79A0
    ctx->pc = 0x242084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31136));
    // 0x242088: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x242088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x24208c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24208cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242090: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x242090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x242094: 0x24900024  addiu       $s0, $a0, 0x24
    ctx->pc = 0x242094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x242098: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x242098u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24209c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24209cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420a0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2420a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2420a4: 0xc08eef8  jal         func_23BBE0
    ctx->pc = 0x2420A4u;
    SET_GPR_U32(ctx, 31, 0x2420ACu);
    ctx->pc = 0x2420A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2420A4u;
    // 0x2420a8: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x2420A4u, 0x2420ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420ACu;
label_2420ac:
    // 0x2420ac: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2420acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2420b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2420b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420b4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x2420b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2420b8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2420b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420bc: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x2420bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x2420c0: 0xc08eeee  jal         func_23BBB8
    ctx->pc = 0x2420C0u;
    SET_GPR_U32(ctx, 31, 0x2420C8u);
    ctx->pc = 0x2420C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2420C0u;
    // 0x2420c4: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBB8u, 0x2420C0u, 0x2420C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420C8u;
label_2420c8:
    // 0x2420c8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2420c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2420cc: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x2420ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2420d0: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x2420d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x2420d4: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x2420d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2420d8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2420d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x2420dc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2420dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2420e0: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x2420e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x2420e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2420e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420e8: 0xc09214e  jal         func_248538
    ctx->pc = 0x2420E8u;
    SET_GPR_U32(ctx, 31, 0x2420F0u);
    ctx->pc = 0x2420ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2420E8u;
    // 0x2420ec: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x2420E8u, 0x2420F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420F0u;
label_2420f0:
    // 0x2420f0: 0xc092142  jal         func_248508
    ctx->pc = 0x2420F0u;
    SET_GPR_U32(ctx, 31, 0x2420F8u);
    ctx->pc = 0x2420F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2420F0u;
    // 0x2420f4: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x2420F0u, 0x2420F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420F8u;
label_2420f8:
    // 0x2420f8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2420f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2420fc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x2420fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242100: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x242100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x242104: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x242104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x242108: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x242108u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x24210c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x24210cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x242110: 0x3e00008  jr          $ra
    ctx->pc = 0x242110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242110u;
        // 0x242114: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242118u;
}
