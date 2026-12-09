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

// Function: sub_0012FF78
// Address: 0x12ff78 - 0x1300c8
void sub_0012FF78_0x12ff78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FF78_0x12ff78");
#endif

    switch (ctx->pc) {
        case 0x12ff80u: goto label_12ff80;
        case 0x12ffb0u: goto label_12ffb0;
        case 0x12ffc0u: goto label_12ffc0;
        case 0x12ffecu: goto label_12ffec;
        case 0x12fffcu: goto label_12fffc;
        case 0x13000cu: goto label_13000c;
        case 0x13001cu: goto label_13001c;
        case 0x13002cu: goto label_13002c;
        case 0x13003cu: goto label_13003c;
        case 0x13004cu: goto label_13004c;
        case 0x13005cu: goto label_13005c;
        case 0x13006cu: goto label_13006c;
        case 0x13007cu: goto label_13007c;
        case 0x13008cu: goto label_13008c;
        case 0x13009cu: goto label_13009c;
        default: break;
    }

    ctx->pc = 0x12ff78u;

    // 0x12ff78: 0x3e00008  jr          $ra
    ctx->pc = 0x12FF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FF80u;
label_12ff80:
    // 0x12ff80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12ff80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12ff84: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x12ff84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x12ff88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12ff88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12ff8c: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x12ff8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x12ff90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12ff90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12ff94: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12ff94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12ff98: 0x25d0a240  addiu       $s0, $t6, -0x5DC0
    ctx->pc = 0x12ff98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943296));
    // 0x12ff9c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12ff9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12ffa0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12ffa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ffa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12ffa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12ffa8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12ffa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ffac: 0x25f33240  addiu       $s3, $t7, 0x3240
    ctx->pc = 0x12ffacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12864));
label_12ffb0:
    // 0x12ffb0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12ffb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12ffb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ffb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ffb8: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x12FFB8u;
    SET_GPR_U32(ctx, 31, 0x12FFC0u);
    ctx->pc = 0x12FFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FFB8u;
    // 0x12ffbc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x12FFB8u, 0x12FFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FFC0u;
label_12ffc0:
    // 0x12ffc0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12ffc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12ffc4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ffc8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12ffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12ffcc: 0x2e2e0005  sltiu       $t6, $s1, 0x5
    ctx->pc = 0x12ffccu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x12ffd0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12ffd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12ffd4: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12FFD4u;
    {
        const bool branch_taken_0x12ffd4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FFD4u;
        // 0x12ffd8: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ffd4) {
            ctx->pc = 0x12FFB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ffb0;
        }
    }
    ctx->pc = 0x12FFDCu;
    // 0x12ffdc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12ffdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ffe0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ffe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ffe4: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x12FFE4u;
    SET_GPR_U32(ctx, 31, 0x12FFECu);
    ctx->pc = 0x12FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FFE4u;
    // 0x12ffe8: 0x24a5ff00  addiu       $a1, $a1, -0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x12FFE4u, 0x12FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FFECu;
label_12ffec:
    // 0x12ffec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12ffecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fff0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fff4: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x12FFF4u;
    SET_GPR_U32(ctx, 31, 0x12FFFCu);
    ctx->pc = 0x12FFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FFF4u;
    // 0x12fff8: 0x24a5ff08  addiu       $a1, $a1, -0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x12FFF4u, 0x12FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FFFCu;
label_12fffc:
    // 0x12fffc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130000: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130004: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x130004u;
    SET_GPR_U32(ctx, 31, 0x13000Cu);
    ctx->pc = 0x130008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130004u;
    // 0x130008: 0x24a5ff10  addiu       $a1, $a1, -0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x130004u, 0x13000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13000Cu;
label_13000c:
    // 0x13000c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13000cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130010: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130014: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x130014u;
    SET_GPR_U32(ctx, 31, 0x13001Cu);
    ctx->pc = 0x130018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130014u;
    // 0x130018: 0x24a5ff40  addiu       $a1, $a1, -0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x130014u, 0x13001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13001Cu;
label_13001c:
    // 0x13001c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13001cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130020: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130024: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x130024u;
    SET_GPR_U32(ctx, 31, 0x13002Cu);
    ctx->pc = 0x130028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130024u;
    // 0x130028: 0x24a5ff18  addiu       $a1, $a1, -0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x130024u, 0x13002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13002Cu;
label_13002c:
    // 0x13002c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13002cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130030: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130034: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x130034u;
    SET_GPR_U32(ctx, 31, 0x13003Cu);
    ctx->pc = 0x130038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130034u;
    // 0x130038: 0x24a5ff70  addiu       $a1, $a1, -0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x130034u, 0x13003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13003Cu;
label_13003c:
    // 0x13003c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13003cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130040: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130044: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x130044u;
    SET_GPR_U32(ctx, 31, 0x13004Cu);
    ctx->pc = 0x130048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130044u;
    // 0x130048: 0x24a5ff78  addiu       $a1, $a1, -0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x130044u, 0x13004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13004Cu;
label_13004c:
    // 0x13004c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13004cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130050: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130054: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x130054u;
    SET_GPR_U32(ctx, 31, 0x13005Cu);
    ctx->pc = 0x130058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130054u;
    // 0x130058: 0x24a5ff20  addiu       $a1, $a1, -0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x130054u, 0x13005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13005Cu;
label_13005c:
    // 0x13005c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13005cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130060: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130064: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x130064u;
    SET_GPR_U32(ctx, 31, 0x13006Cu);
    ctx->pc = 0x130068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130064u;
    // 0x130068: 0x24a5ff28  addiu       $a1, $a1, -0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x130064u, 0x13006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13006Cu;
label_13006c:
    // 0x13006c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13006cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130070: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130074: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x130074u;
    SET_GPR_U32(ctx, 31, 0x13007Cu);
    ctx->pc = 0x130078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130074u;
    // 0x130078: 0x24a5ff30  addiu       $a1, $a1, -0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x130074u, 0x13007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13007Cu;
label_13007c:
    // 0x13007c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13007cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130080: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130084: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x130084u;
    SET_GPR_U32(ctx, 31, 0x13008Cu);
    ctx->pc = 0x130088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130084u;
    // 0x130088: 0x24a5ff38  addiu       $a1, $a1, -0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x130084u, 0x13008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13008Cu;
label_13008c:
    // 0x13008c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x13008cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x130090: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130094: 0xc05c996  jal         func_172658
    ctx->pc = 0x130094u;
    SET_GPR_U32(ctx, 31, 0x13009Cu);
    ctx->pc = 0x130098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130094u;
    // 0x130098: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x130094u, 0x13009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13009Cu;
label_13009c:
    // 0x13009c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13009cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1300a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1300a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1300a4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1300a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1300a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1300a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1300ac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1300acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1300b0: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x1300b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x1300b4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1300b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1300b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1300b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1300bc: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x1300BCu;
    ctx->pc = 0x1300C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1300BCu;
    // 0x1300c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x1300C4u;
    // 0x1300c4: 0x0  nop
    ctx->pc = 0x1300c4u;
    // NOP
    ctx->pc = 0x1300c8u;
}
