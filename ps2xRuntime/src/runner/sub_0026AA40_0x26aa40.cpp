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

// Function: sub_0026AA40
// Address: 0x26aa40 - 0x26ab50
void sub_0026AA40_0x26aa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026AA40_0x26aa40");
#endif

    switch (ctx->pc) {
        case 0x26aa8cu: goto label_26aa8c;
        case 0x26aab4u: goto label_26aab4;
        case 0x26aac8u: goto label_26aac8;
        case 0x26aadcu: goto label_26aadc;
        case 0x26aaf4u: goto label_26aaf4;
        case 0x26ab20u: goto label_26ab20;
        case 0x26ab34u: goto label_26ab34;
        case 0x26ab48u: goto label_26ab48;
        default: break;
    }

    ctx->pc = 0x26aa40u;

    // 0x26aa40: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26aa40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26aa44: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26aa44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26aa48: 0x25efa74c  addiu       $t7, $t7, -0x58B4
    ctx->pc = 0x26aa48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944588));
    // 0x26aa4c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26aa4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26aa50: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26aa50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26aa54: 0x25ed0014  addiu       $t5, $t7, 0x14
    ctx->pc = 0x26aa54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x26aa58: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26aa58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26aa5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26aa5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26aa60: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26aa60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26aa64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26aa64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aa68: 0x24840054  addiu       $a0, $a0, 0x54
    ctx->pc = 0x26aa68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 84));
    // 0x26aa6c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x26aa6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x26aa70: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26aa70u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A740u));
    // 0x26aa74: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x26aa74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x26aa78: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26aa78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26aa7c: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x26aa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x26aa80: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26aa80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26aa84: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26AA84u;
    SET_GPR_U32(ctx, 31, 0x26AA8Cu);
    ctx->pc = 0x26AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AA84u;
    // 0x26aa88: 0xae4f0008  sw          $t7, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26AA84u, 0x26AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AA8Cu;
label_26aa8c:
    // 0x26aa8c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26aa8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26aa90: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26aa90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26aa94: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26aa94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26aa98: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26aa98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26aa9c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26aa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26aaa0: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26aaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26aaa4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26aaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26aaa8: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26aaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26aaac: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26AAACu;
    SET_GPR_U32(ctx, 31, 0x26AAB4u);
    ctx->pc = 0x26AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AAACu;
    // 0x26aab0: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26AAACu, 0x26AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AAB4u;
label_26aab4:
    // 0x26aab4: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26aab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26aab8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26aab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aabc: 0x24a5a708  addiu       $a1, $a1, -0x58F8
    ctx->pc = 0x26aabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944520));
    // 0x26aac0: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26AAC0u;
    SET_GPR_U32(ctx, 31, 0x26AAC8u);
    ctx->pc = 0x26AAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AAC0u;
    // 0x26aac4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26AAC0u, 0x26AAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AAC8u;
label_26aac8:
    // 0x26aac8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26aac8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26aacc: 0x26440060  addiu       $a0, $s2, 0x60
    ctx->pc = 0x26aaccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x26aad0: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26aad0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26aad4: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26AAD4u;
    SET_GPR_U32(ctx, 31, 0x26AADCu);
    ctx->pc = 0x26AAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AAD4u;
    // 0x26aad8: 0xae4f0058  sw          $t7, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26AAD4u, 0x26AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AADCu;
label_26aadc:
    // 0x26aadc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26aadcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26aae0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26aae0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26aae4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26aae4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26aae8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26aae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26aaec: 0x3e00008  jr          $ra
    ctx->pc = 0x26AAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AAECu;
        // 0x26aaf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26AAF4u;
label_26aaf4:
    // 0x26aaf4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26aaf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26aaf8: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26aaf8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26aafc: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26aafcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26ab00: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26ab00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26ab04: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26ab04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26ab08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26ab08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ab0c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26ab0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26ab10: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26ab10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26ab14: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26ab14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26ab18: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26AB18u;
    SET_GPR_U32(ctx, 31, 0x26AB20u);
    ctx->pc = 0x26AB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AB18u;
    // 0x26ab1c: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26AB18u, 0x26AB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AB20u;
label_26ab20:
    // 0x26ab20: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26ab20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26ab24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26ab24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ab28: 0x24a5a708  addiu       $a1, $a1, -0x58F8
    ctx->pc = 0x26ab28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944520));
    // 0x26ab2c: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26AB2Cu;
    SET_GPR_U32(ctx, 31, 0x26AB34u);
    ctx->pc = 0x26AB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AB2Cu;
    // 0x26ab30: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26AB2Cu, 0x26AB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AB34u;
label_26ab34:
    // 0x26ab34: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26ab34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26ab38: 0x26440060  addiu       $a0, $s2, 0x60
    ctx->pc = 0x26ab38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x26ab3c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26ab3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26ab40: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26AB40u;
    SET_GPR_U32(ctx, 31, 0x26AB48u);
    ctx->pc = 0x26AB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AB40u;
    // 0x26ab44: 0xae4f0058  sw          $t7, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26AB40u, 0x26AB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AB48u;
label_26ab48:
    // 0x26ab48: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26AB48u;
    SET_GPR_U32(ctx, 31, 0x26AB50u);
    ctx->pc = 0x26AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AB48u;
    // 0x26ab4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26AB48u, 0x26AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AB50u;
}
