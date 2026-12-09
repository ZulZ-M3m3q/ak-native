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

// Function: sub_001794E8
// Address: 0x1794e8 - 0x179640
void sub_001794E8_0x1794e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001794E8_0x1794e8");
#endif

    switch (ctx->pc) {
        case 0x17951cu: goto label_17951c;
        case 0x17953cu: goto label_17953c;
        case 0x179560u: goto label_179560;
        case 0x179580u: goto label_179580;
        case 0x1795a4u: goto label_1795a4;
        case 0x1795acu: goto label_1795ac;
        case 0x1795ecu: goto label_1795ec;
        case 0x1795f8u: goto label_1795f8;
        case 0x1795fcu: goto label_1795fc;
        case 0x179624u: goto label_179624;
        case 0x17962cu: goto label_17962c;
        case 0x179638u: goto label_179638;
        default: break;
    }

    ctx->pc = 0x1794e8u;

    // 0x1794e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1794e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1794ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1794ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1794f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1794f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1794f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1794f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1794f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1794f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1794fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1794fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179500: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x179500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x179504: 0x10a00041  beqz        $a1, . + 4 + (0x41 << 2)
    ctx->pc = 0x179504u;
    {
        const bool branch_taken_0x179504 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x179508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179504u;
        // 0x179508: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179504) {
            ctx->pc = 0x17960Cu;
            goto label_17960c;
        }
    }
    ctx->pc = 0x17950Cu;
    // 0x17950c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x17950cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179510: 0x25f10120  addiu       $s1, $t7, 0x120
    ctx->pc = 0x179510u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 288));
    // 0x179514: 0xc05e4be  jal         func_1792F8
    ctx->pc = 0x179514u;
    SET_GPR_U32(ctx, 31, 0x17951Cu);
    ctx->pc = 0x179518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179514u;
    // 0x179518: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F8u, 0x179514u, 0x17951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17951Cu;
label_17951c:
    // 0x17951c: 0x8f8f99ac  lw          $t7, -0x6654($gp)
    ctx->pc = 0x17951cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941100)));
    // 0x179520: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x179520u;
    {
        const bool branch_taken_0x179520 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x179520) {
            ctx->pc = 0x179524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x179520u;
            // 0x179524: 0x8e26002c  lw          $a2, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x179540u;
            goto label_179540;
        }
    }
    ctx->pc = 0x179528u;
    // 0x179528: 0x8e2f0100  lw          $t7, 0x100($s1)
    ctx->pc = 0x179528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x17952c: 0x11f00010  beq         $t7, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x17952Cu;
    {
        const bool branch_taken_0x17952c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x179530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17952Cu;
        // 0x179530: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17952c) {
            ctx->pc = 0x179570u;
            goto label_179570;
        }
    }
    ctx->pc = 0x179534u;
    // 0x179534: 0xc068058  jal         func_1A0160
    ctx->pc = 0x179534u;
    SET_GPR_U32(ctx, 31, 0x17953Cu);
    ctx->pc = 0x1A0160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0160u, 0x179534u, 0x17953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17953Cu;
label_17953c:
    // 0x17953c: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x17953cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_179540:
    // 0x179540: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179544: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x179544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x179548: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x179548u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17954c: 0xae300100  sw          $s0, 0x100($s1)
    ctx->pc = 0x17954cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 16));
    // 0x179550: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x179550u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x179554: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x179554u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x179558: 0xc068048  jal         func_1A0120
    ctx->pc = 0x179558u;
    SET_GPR_U32(ctx, 31, 0x179560u);
    ctx->pc = 0x17955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179558u;
    // 0x17955c: 0x63140  sll         $a2, $a2, 5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0120u, 0x179558u, 0x179560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179560u;
label_179560:
    // 0x179560: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x179560u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179564: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x179564u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179568: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x179568u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x17956c: 0xaf8f99ac  sw          $t7, -0x6654($gp)
    ctx->pc = 0x17956cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941100), GPR_U32(ctx, 15));
label_179570:
    // 0x179570: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x179570u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179574: 0x25f00120  addiu       $s0, $t7, 0x120
    ctx->pc = 0x179574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 288));
    // 0x179578: 0xc05e510  jal         func_179440
    ctx->pc = 0x179578u;
    SET_GPR_U32(ctx, 31, 0x179580u);
    ctx->pc = 0x17957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179578u;
    // 0x17957c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179440u, 0x179578u, 0x179580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179580u;
label_179580:
    // 0x179580: 0x92060020  lbu         $a2, 0x20($s0)
    ctx->pc = 0x179580u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x179584: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x179584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179588: 0x92070024  lbu         $a3, 0x24($s0)
    ctx->pc = 0x179588u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x17958c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17958cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179590: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x179590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x179594: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x179594u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x179598: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x179598u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17959c: 0xc05e68a  jal         func_179A28
    ctx->pc = 0x17959Cu;
    SET_GPR_U32(ctx, 31, 0x1795A4u);
    ctx->pc = 0x1795A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17959Cu;
    // 0x1795a0: 0x30e700ff  andi        $a3, $a3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x179A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179A28u, 0x17959Cu, 0x1795A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795A4u;
label_1795a4:
    // 0x1795a4: 0xc05db86  jal         func_176E18
    ctx->pc = 0x1795A4u;
    SET_GPR_U32(ctx, 31, 0x1795ACu);
    ctx->pc = 0x1795A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1795A4u;
    // 0x1795a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176E18u, 0x1795A4u, 0x1795ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795ACu;
label_1795ac:
    // 0x1795ac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1795acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1795b0: 0x8e0e00d8  lw          $t6, 0xD8($s0)
    ctx->pc = 0x1795b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x1795b4: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x1795b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x1795b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1795b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1795bc: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1795bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1795c0: 0xfdcf0000  sd          $t7, 0x0($t6)
    ctx->pc = 0x1795c0u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 15));
    // 0x1795c4: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x1795c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1795c8: 0xfdcf0008  sd          $t7, 0x8($t6)
    ctx->pc = 0x1795c8u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 15));
    // 0x1795cc: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x1795ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x1795d0: 0xfdc00000  sd          $zero, 0x0($t6)
    ctx->pc = 0x1795d0u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 0));
    // 0x1795d4: 0xfdc00008  sd          $zero, 0x8($t6)
    ctx->pc = 0x1795d4u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 0));
    // 0x1795d8: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x1795d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1795dc: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1795DCu;
    {
        const bool branch_taken_0x1795dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1795E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1795DCu;
        // 0x1795e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1795dc) {
            ctx->pc = 0x179624u;
            goto label_179624;
        }
    }
    ctx->pc = 0x1795E4u;
    // 0x1795e4: 0xc05db56  jal         func_176D58
    ctx->pc = 0x1795E4u;
    SET_GPR_U32(ctx, 31, 0x1795ECu);
    ctx->pc = 0x176D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176D58u, 0x1795E4u, 0x1795ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795ECu;
label_1795ec:
    // 0x1795ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1795ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1795f0: 0xc05db56  jal         func_176D58
    ctx->pc = 0x1795F0u;
    SET_GPR_U32(ctx, 31, 0x1795F8u);
    ctx->pc = 0x1795F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1795F0u;
    // 0x1795f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176D58u, 0x1795F0u, 0x1795F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795F8u;
label_1795f8:
    // 0x1795f8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1795f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1795fc:
    // 0x1795fc: 0xa38099ab  sb          $zero, -0x6655($gp)
    ctx->pc = 0x1795fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941099), (uint8_t)GPR_U32(ctx, 0));
    // 0x179600: 0xa38f99aa  sb          $t7, -0x6656($gp)
    ctx->pc = 0x179600u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941098), (uint8_t)GPR_U32(ctx, 15));
    // 0x179604: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x179604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179608: 0xa38f99a8  sb          $t7, -0x6658($gp)
    ctx->pc = 0x179608u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941096), (uint8_t)GPR_U32(ctx, 15));
label_17960c:
    // 0x17960c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17960cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179610: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x179610u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x179614: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x179614u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179618: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x179618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17961c: 0x3e00008  jr          $ra
    ctx->pc = 0x17961Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17961Cu;
        // 0x179620: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17961Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179624u;
label_179624:
    // 0x179624: 0xc05dba6  jal         func_176E98
    ctx->pc = 0x179624u;
    SET_GPR_U32(ctx, 31, 0x17962Cu);
    ctx->pc = 0x179628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179624u;
    // 0x179628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176E98u, 0x179624u, 0x17962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17962Cu;
label_17962c:
    // 0x17962c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17962cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179630: 0xc05dba6  jal         func_176E98
    ctx->pc = 0x179630u;
    SET_GPR_U32(ctx, 31, 0x179638u);
    ctx->pc = 0x179634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179630u;
    // 0x179634: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176E98u, 0x179630u, 0x179638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179638u;
label_179638:
    // 0x179638: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x179638u;
    {
        const bool branch_taken_0x179638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179638u;
        // 0x17963c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179638) {
            ctx->pc = 0x1795FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1795fc;
        }
    }
    ctx->pc = 0x179640u;
}
