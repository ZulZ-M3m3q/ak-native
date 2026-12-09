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

// Function: sub_00192978
// Address: 0x192978 - 0x192a58
void sub_00192978_0x192978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192978_0x192978");
#endif

    switch (ctx->pc) {
        case 0x1929acu: goto label_1929ac;
        case 0x1929b0u: goto label_1929b0;
        case 0x1929bcu: goto label_1929bc;
        case 0x1929d0u: goto label_1929d0;
        case 0x1929dcu: goto label_1929dc;
        case 0x192a10u: goto label_192a10;
        default: break;
    }

    ctx->pc = 0x192978u;

    // 0x192978: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19297c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x19297cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x192980: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x192980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x192984: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x192984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192988: 0x8c8f00b0  lw          $t7, 0xB0($a0)
    ctx->pc = 0x192988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x19298c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x19298Cu;
    {
        const bool branch_taken_0x19298c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x192990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19298Cu;
        // 0x192990: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19298c) {
            ctx->pc = 0x1929BCu;
            goto label_1929bc;
        }
    }
    ctx->pc = 0x192994u;
    // 0x192994: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x192994u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x192998: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x192998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x19299c: 0x25efb828  addiu       $t7, $t7, -0x47D8
    ctx->pc = 0x19299cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948904));
    // 0x1929a0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1929a0u;
    { uint32_t bits = FAST_READ32(0x37B828u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1929a4: 0xc064d5e  jal         func_193578
    ctx->pc = 0x1929A4u;
    SET_GPR_U32(ctx, 31, 0x1929ACu);
    ctx->pc = 0x1929A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1929A4u;
    // 0x1929a8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x193578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193578u, 0x1929A4u, 0x1929ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1929ACu;
label_1929ac:
    // 0x1929ac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1929acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1929b0:
    // 0x1929b0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1929b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1929b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1929B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1929B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929B4u;
        // 0x1929b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1929B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1929BCu;
label_1929bc:
    // 0x1929bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1929bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1929c0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1929c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929c4: 0x25efb828  addiu       $t7, $t7, -0x47D8
    ctx->pc = 0x1929c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948904));
    // 0x1929c8: 0xc064cc0  jal         func_193300
    ctx->pc = 0x1929C8u;
    SET_GPR_U32(ctx, 31, 0x1929D0u);
    ctx->pc = 0x1929CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1929C8u;
    // 0x1929cc: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x193300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193300u, 0x1929C8u, 0x1929D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1929D0u;
label_1929d0:
    // 0x1929d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1929d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929d4: 0xc064cc4  jal         func_193310
    ctx->pc = 0x1929D4u;
    SET_GPR_U32(ctx, 31, 0x1929DCu);
    ctx->pc = 0x1929D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1929D4u;
    // 0x1929d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193310u, 0x1929D4u, 0x1929DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1929DCu;
label_1929dc:
    // 0x1929dc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1929DCu;
    {
        const bool branch_taken_0x1929dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1929E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929DCu;
        // 0x1929e0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929dc) {
            ctx->pc = 0x1929B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1929b0;
        }
    }
    ctx->pc = 0x1929E4u;
    // 0x1929e4: 0x0  nop
    ctx->pc = 0x1929e4u;
    // NOP
    // 0x1929e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1929e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1929ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1929ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1929f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1929f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1929f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1929f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1929f8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1929f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1929fc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1929fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x192a00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x192a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a04: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x192a04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a08: 0xc064584  jal         func_191610
    ctx->pc = 0x192A08u;
    SET_GPR_U32(ctx, 31, 0x192A10u);
    ctx->pc = 0x192A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192A08u;
    // 0x192a0c: 0x3a100200  xori        $s0, $s0, 0x200 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)512);
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x192A08u, 0x192A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192A10u;
label_192a10:
    // 0x192a10: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x192a10u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x192a14: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192a14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192a18: 0xae3000b0  sw          $s0, 0xB0($s1)
    ctx->pc = 0x192a18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 16));
    // 0x192a1c: 0x25ef9008  addiu       $t7, $t7, -0x6FF8
    ctx->pc = 0x192a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938632));
    // 0x192a20: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x192a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x192a24: 0xae2f0050  sw          $t7, 0x50($s1)
    ctx->pc = 0x192a24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 15));
    // 0x192a28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x192a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192a30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192a34: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192a34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192a38: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x192a38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192a3c: 0x25ef8878  addiu       $t7, $t7, -0x7788
    ctx->pc = 0x192a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936696));
    // 0x192a40: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x192a40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x192a44: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x192a44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x192a48: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x192a48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192a4c: 0x8064704  j           func_191C10
    ctx->pc = 0x192A4Cu;
    ctx->pc = 0x192A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192A4Cu;
    // 0x192a50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x192A54u;
    // 0x192a54: 0x0  nop
    ctx->pc = 0x192a54u;
    // NOP
    ctx->pc = 0x192a58u;
}
