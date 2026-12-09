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

// Function: sub_0019F980
// Address: 0x19f980 - 0x19fac8
void sub_0019F980_0x19f980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F980_0x19f980");
#endif

    switch (ctx->pc) {
        case 0x19f9b8u: goto label_19f9b8;
        case 0x19f9c4u: goto label_19f9c4;
        case 0x19f9ecu: goto label_19f9ec;
        case 0x19f9f8u: goto label_19f9f8;
        case 0x19fa0cu: goto label_19fa0c;
        case 0x19fa34u: goto label_19fa34;
        case 0x19fa40u: goto label_19fa40;
        case 0x19fa68u: goto label_19fa68;
        case 0x19fa74u: goto label_19fa74;
        case 0x19fa9cu: goto label_19fa9c;
        case 0x19faa8u: goto label_19faa8;
        default: break;
    }

    ctx->pc = 0x19f980u;

    // 0x19f980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f984: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19f984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19f988: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19f988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19f98c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19f990: 0x24900018  addiu       $s0, $a0, 0x18
    ctx->pc = 0x19f990u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x19f994: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x19f994u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x19f998: 0x11f0000c  beq         $t7, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x19F998u;
    {
        const bool branch_taken_0x19f998 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x19F99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F998u;
        // 0x19f99c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f998) {
            ctx->pc = 0x19F9CCu;
            goto label_19f9cc;
        }
    }
    ctx->pc = 0x19F9A0u;
    // 0x19f9a0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19f9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19f9a4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19f9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19f9a8: 0x24a5c138  addiu       $a1, $a1, -0x3EC8
    ctx->pc = 0x19f9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951224));
    // 0x19f9ac: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x19f9acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x19f9b0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F9B0u;
    SET_GPR_U32(ctx, 31, 0x19F9B8u);
    ctx->pc = 0x19F9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F9B0u;
    // 0x19f9b4: 0x2484c128  addiu       $a0, $a0, -0x3ED8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F9B0u, 0x19F9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9B8u;
label_19f9b8:
    // 0x19f9b8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19f9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19f9bc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F9BCu;
    SET_GPR_U32(ctx, 31, 0x19F9C4u);
    ctx->pc = 0x19F9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F9BCu;
    // 0x19f9c0: 0x2484c158  addiu       $a0, $a0, -0x3EA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F9BCu, 0x19F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9C4u;
label_19f9c4:
    // 0x19f9c4: 0x0  nop
    ctx->pc = 0x19f9c4u;
    // NOP
    // 0x19f9c8: 0xd  break       0
    ctx->pc = 0x19f9c8u;
    runtime->handleBreak(rdram, ctx);
label_19f9cc:
    // 0x19f9cc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x19f9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19f9d0: 0x11f0000b  beq         $t7, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x19F9D0u;
    {
        const bool branch_taken_0x19f9d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x19F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F9D0u;
        // 0x19f9d4: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f9d0) {
            ctx->pc = 0x19FA00u;
            goto label_19fa00;
        }
    }
    ctx->pc = 0x19F9D8u;
    // 0x19f9d8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19f9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19f9dc: 0x24a5c138  addiu       $a1, $a1, -0x3EC8
    ctx->pc = 0x19f9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951224));
    // 0x19f9e0: 0x24060181  addiu       $a2, $zero, 0x181
    ctx->pc = 0x19f9e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 385));
    // 0x19f9e4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F9E4u;
    SET_GPR_U32(ctx, 31, 0x19F9ECu);
    ctx->pc = 0x19F9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F9E4u;
    // 0x19f9e8: 0x2484c128  addiu       $a0, $a0, -0x3ED8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F9E4u, 0x19F9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9ECu;
label_19f9ec:
    // 0x19f9ec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19f9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19f9f0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F9F0u;
    SET_GPR_U32(ctx, 31, 0x19F9F8u);
    ctx->pc = 0x19F9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F9F0u;
    // 0x19f9f4: 0x2484c158  addiu       $a0, $a0, -0x3EA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F9F0u, 0x19F9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9F8u;
label_19f9f8:
    // 0x19f9f8: 0x0  nop
    ctx->pc = 0x19f9f8u;
    // NOP
    // 0x19f9fc: 0xd  break       0
    ctx->pc = 0x19f9fcu;
    runtime->handleBreak(rdram, ctx);
label_19fa00:
    // 0x19fa00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19fa00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fa04: 0xc067cdc  jal         func_19F370
    ctx->pc = 0x19FA04u;
    SET_GPR_U32(ctx, 31, 0x19FA0Cu);
    ctx->pc = 0x19FA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA04u;
    // 0x19fa08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F370u, 0x19FA04u, 0x19FA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA0Cu;
label_19fa0c:
    // 0x19fa0c: 0x8c4e000c  lw          $t6, 0xC($v0)
    ctx->pc = 0x19fa0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19fa10: 0x8e2f0038  lw          $t7, 0x38($s1)
    ctx->pc = 0x19fa10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x19fa14: 0x11cf000c  beq         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x19FA14u;
    {
        const bool branch_taken_0x19fa14 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x19FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA14u;
        // 0x19fa18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fa14) {
            ctx->pc = 0x19FA48u;
            goto label_19fa48;
        }
    }
    ctx->pc = 0x19FA1Cu;
    // 0x19fa1c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fa1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fa20: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19fa20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19fa24: 0x24a5c138  addiu       $a1, $a1, -0x3EC8
    ctx->pc = 0x19fa24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951224));
    // 0x19fa28: 0x24060185  addiu       $a2, $zero, 0x185
    ctx->pc = 0x19fa28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 389));
    // 0x19fa2c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FA2Cu;
    SET_GPR_U32(ctx, 31, 0x19FA34u);
    ctx->pc = 0x19FA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA2Cu;
    // 0x19fa30: 0x2484c128  addiu       $a0, $a0, -0x3ED8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FA2Cu, 0x19FA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA34u;
label_19fa34:
    // 0x19fa34: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fa34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fa38: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FA38u;
    SET_GPR_U32(ctx, 31, 0x19FA40u);
    ctx->pc = 0x19FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA38u;
    // 0x19fa3c: 0x2484c158  addiu       $a0, $a0, -0x3EA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FA38u, 0x19FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA40u;
label_19fa40:
    // 0x19fa40: 0x0  nop
    ctx->pc = 0x19fa40u;
    // NOP
    // 0x19fa44: 0xd  break       0
    ctx->pc = 0x19fa44u;
    runtime->handleBreak(rdram, ctx);
label_19fa48:
    // 0x19fa48: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19fa48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19fa4c: 0x11f1000b  beq         $t7, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x19FA4Cu;
    {
        const bool branch_taken_0x19fa4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        ctx->pc = 0x19FA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA4Cu;
        // 0x19fa50: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fa4c) {
            ctx->pc = 0x19FA7Cu;
            goto label_19fa7c;
        }
    }
    ctx->pc = 0x19FA54u;
    // 0x19fa54: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fa54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fa58: 0x24a5c138  addiu       $a1, $a1, -0x3EC8
    ctx->pc = 0x19fa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951224));
    // 0x19fa5c: 0x24060186  addiu       $a2, $zero, 0x186
    ctx->pc = 0x19fa5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 390));
    // 0x19fa60: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FA60u;
    SET_GPR_U32(ctx, 31, 0x19FA68u);
    ctx->pc = 0x19FA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA60u;
    // 0x19fa64: 0x2484c128  addiu       $a0, $a0, -0x3ED8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FA60u, 0x19FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA68u;
label_19fa68:
    // 0x19fa68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fa68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fa6c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FA6Cu;
    SET_GPR_U32(ctx, 31, 0x19FA74u);
    ctx->pc = 0x19FA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA6Cu;
    // 0x19fa70: 0x2484c158  addiu       $a0, $a0, -0x3EA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FA6Cu, 0x19FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA74u;
label_19fa74:
    // 0x19fa74: 0x0  nop
    ctx->pc = 0x19fa74u;
    // NOP
    // 0x19fa78: 0xd  break       0
    ctx->pc = 0x19fa78u;
    runtime->handleBreak(rdram, ctx);
label_19fa7c:
    // 0x19fa7c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x19fa7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19fa80: 0x11f1000b  beq         $t7, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x19FA80u;
    {
        const bool branch_taken_0x19fa80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        ctx->pc = 0x19FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA80u;
        // 0x19fa84: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fa80) {
            ctx->pc = 0x19FAB0u;
            goto label_19fab0;
        }
    }
    ctx->pc = 0x19FA88u;
    // 0x19fa88: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fa88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fa8c: 0x24a5c138  addiu       $a1, $a1, -0x3EC8
    ctx->pc = 0x19fa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951224));
    // 0x19fa90: 0x24060187  addiu       $a2, $zero, 0x187
    ctx->pc = 0x19fa90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 391));
    // 0x19fa94: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FA94u;
    SET_GPR_U32(ctx, 31, 0x19FA9Cu);
    ctx->pc = 0x19FA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA94u;
    // 0x19fa98: 0x2484c128  addiu       $a0, $a0, -0x3ED8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FA94u, 0x19FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA9Cu;
label_19fa9c:
    // 0x19fa9c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19faa0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FAA0u;
    SET_GPR_U32(ctx, 31, 0x19FAA8u);
    ctx->pc = 0x19FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FAA0u;
    // 0x19faa4: 0x2484c158  addiu       $a0, $a0, -0x3EA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FAA0u, 0x19FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FAA8u;
label_19faa8:
    // 0x19faa8: 0x0  nop
    ctx->pc = 0x19faa8u;
    // NOP
    // 0x19faac: 0xd  break       0
    ctx->pc = 0x19faacu;
    runtime->handleBreak(rdram, ctx);
label_19fab0:
    // 0x19fab0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19fab0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fab4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19fab4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19fab8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19fab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fabc: 0x3e00008  jr          $ra
    ctx->pc = 0x19FABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FABCu;
        // 0x19fac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FAC4u;
    // 0x19fac4: 0x0  nop
    ctx->pc = 0x19fac4u;
    // NOP
    ctx->pc = 0x19fac8u;
}
