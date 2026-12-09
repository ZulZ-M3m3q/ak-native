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

// Function: sub_0010A9D0
// Address: 0x10a9d0 - 0x10aaa0
void sub_0010A9D0_0x10a9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A9D0_0x10a9d0");
#endif

    switch (ctx->pc) {
        case 0x10a9f4u: goto label_10a9f4;
        case 0x10aa4cu: goto label_10aa4c;
        case 0x10aa64u: goto label_10aa64;
        default: break;
    }

    ctx->pc = 0x10a9d0u;

    // 0x10a9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10a9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10a9d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a9d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10a9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10a9dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10a9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a9e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10a9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10a9e4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x10a9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x10a9e8: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10a9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10a9ec: 0xc059b40  jal         func_166D00
    ctx->pc = 0x10A9ECu;
    SET_GPR_U32(ctx, 31, 0x10A9F4u);
    ctx->pc = 0x10A9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A9ECu;
    // 0x10a9f0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x10A9ECu, 0x10A9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A9F4u;
label_10a9f4:
    // 0x10a9f4: 0x2452003c  addiu       $s2, $v0, 0x3C
    ctx->pc = 0x10a9f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x10a9f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10a9f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a9fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10a9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aa00: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x10AA00u;
    {
        const bool branch_taken_0x10aa00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AA00u;
        // 0x10aa04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aa00) {
            ctx->pc = 0x10AA84u;
            goto label_10aa84;
        }
    }
    ctx->pc = 0x10AA08u;
    // 0x10aa08: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10aa08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10aa0c: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x10aa0cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x10aa10: 0x25efaaf0  addiu       $t7, $t7, -0x5510
    ctx->pc = 0x10aa10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945520));
    // 0x10aa14: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x10aa14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x10aa18: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x10aa18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x10aa1c: 0x3c0e0011  lui         $t6, 0x11
    ctx->pc = 0x10aa1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17 << 16));
    // 0x10aa20: 0x25ceaea0  addiu       $t6, $t6, -0x5160
    ctx->pc = 0x10aa20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946464));
    // 0x10aa24: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x10aa24u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x10aa28: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10aa28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10aa2c: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x10aa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
    // 0x10aa30: 0x25efaee0  addiu       $t7, $t7, -0x5120
    ctx->pc = 0x10aa30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946528));
    // 0x10aa34: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x10aa34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x10aa38: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x10aa38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x10aa3c: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10aa3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10aa40: 0x25efaf80  addiu       $t7, $t7, -0x5080
    ctx->pc = 0x10aa40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946688));
    // 0x10aa44: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10AA44u;
    SET_GPR_U32(ctx, 31, 0x10AA4Cu);
    ctx->pc = 0x10AA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AA44u;
    // 0x10aa48: 0xac4f0028  sw          $t7, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10AA44u, 0x10AA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AA4Cu;
label_10aa4c:
    // 0x10aa4c: 0xae20013c  sw          $zero, 0x13C($s1)
    ctx->pc = 0x10aa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 316), GPR_U32(ctx, 0));
    // 0x10aa50: 0xae200140  sw          $zero, 0x140($s1)
    ctx->pc = 0x10aa50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 320), GPR_U32(ctx, 0));
    // 0x10aa54: 0xae200144  sw          $zero, 0x144($s1)
    ctx->pc = 0x10aa54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 0));
    // 0x10aa58: 0xae200148  sw          $zero, 0x148($s1)
    ctx->pc = 0x10aa58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 328), GPR_U32(ctx, 0));
    // 0x10aa5c: 0xc043f5c  jal         func_10FD70
    ctx->pc = 0x10AA5Cu;
    SET_GPR_U32(ctx, 31, 0x10AA64u);
    ctx->pc = 0x10AA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AA5Cu;
    // 0x10aa60: 0xae20014c  sw          $zero, 0x14C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 332), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD70u, 0x10AA5Cu, 0x10AA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AA64u;
label_10aa64:
    // 0x10aa64: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x10aa64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10aa68: 0xae220150  sw          $v0, 0x150($s1)
    ctx->pc = 0x10aa68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
    // 0x10aa6c: 0xae2f0154  sw          $t7, 0x154($s1)
    ctx->pc = 0x10aa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 15));
    // 0x10aa70: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x10aa70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
    // 0x10aa74: 0xa2200158  sb          $zero, 0x158($s1)
    ctx->pc = 0x10aa74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 344), (uint8_t)GPR_U32(ctx, 0));
    // 0x10aa78: 0xa220015a  sb          $zero, 0x15A($s1)
    ctx->pc = 0x10aa78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 346), (uint8_t)GPR_U32(ctx, 0));
    // 0x10aa7c: 0xa220015b  sb          $zero, 0x15B($s1)
    ctx->pc = 0x10aa7cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 347), (uint8_t)GPR_U32(ctx, 0));
    // 0x10aa80: 0xa220015c  sb          $zero, 0x15C($s1)
    ctx->pc = 0x10aa80u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 348), (uint8_t)GPR_U32(ctx, 0));
label_10aa84:
    // 0x10aa84: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10aa84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aa88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10aa88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10aa8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10aa8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10aa90: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10aa90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10aa94: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x10aa94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10aa98: 0x3e00008  jr          $ra
    ctx->pc = 0x10AA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AA98u;
        // 0x10aa9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AAA0u;
}
