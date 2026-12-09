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

// Function: sub_0017F978
// Address: 0x17f978 - 0x17fb80
void sub_0017F978_0x17f978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F978_0x17f978");
#endif

    switch (ctx->pc) {
        case 0x17f9bcu: goto label_17f9bc;
        case 0x17f9ccu: goto label_17f9cc;
        case 0x17f9f8u: goto label_17f9f8;
        case 0x17fa28u: goto label_17fa28;
        case 0x17fa74u: goto label_17fa74;
        case 0x17faa0u: goto label_17faa0;
        case 0x17fabcu: goto label_17fabc;
        case 0x17fac8u: goto label_17fac8;
        case 0x17fadcu: goto label_17fadc;
        case 0x17fb44u: goto label_17fb44;
        case 0x17fb58u: goto label_17fb58;
        default: break;
    }

    ctx->pc = 0x17f978u;

    // 0x17f978: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17f978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17f97c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x17f97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x17f980: 0xffbe0028  sd          $fp, 0x28($sp)
    ctx->pc = 0x17f980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 30));
    // 0x17f984: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17f984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17f988: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f988u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f98c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f98cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f990: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17f990u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17f994: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17f994u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17f998: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x17f998u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x17f99c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f99cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f9a0: 0x8dee43cc  lw          $t6, 0x43CC($t7)
    ctx->pc = 0x17f9a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17f9a4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17f9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17f9a8: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x17F9A8u;
    {
        const bool branch_taken_0x17f9a8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17f9a8) {
            ctx->pc = 0x17F9BCu;
            goto label_17f9bc;
        }
    }
    ctx->pc = 0x17F9B0u;
    // 0x17f9b0: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x17f9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
    // 0x17f9b4: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x17F9B4u;
    {
        const bool branch_taken_0x17f9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f9b4) {
            ctx->pc = 0x17FB60u;
            goto label_17fb60;
        }
    }
    ctx->pc = 0x17F9BCu;
label_17f9bc:
    // 0x17f9bc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f9c0: 0x8de443c8  lw          $a0, 0x43C8($t7)
    ctx->pc = 0x17f9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17f9c4: 0xc082918  jal         func_20A460
    ctx->pc = 0x17F9C4u;
    SET_GPR_U32(ctx, 31, 0x17F9CCu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17F9C4u, 0x17F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F9CCu;
label_17f9cc:
    // 0x17f9cc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f9d0: 0x8dee43d8  lw          $t6, 0x43D8($t7)
    ctx->pc = 0x17f9d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17368)));
    // 0x17f9d4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17f9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17f9d8: 0x11cf003b  beq         $t6, $t7, . + 4 + (0x3B << 2)
    ctx->pc = 0x17F9D8u;
    {
        const bool branch_taken_0x17f9d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17f9d8) {
            ctx->pc = 0x17FAC8u;
            goto label_17fac8;
        }
    }
    ctx->pc = 0x17F9E0u;
    // 0x17f9e0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f9e4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f9e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f9e8: 0x8de443cc  lw          $a0, 0x43CC($t7)
    ctx->pc = 0x17f9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17f9ec: 0x8dc543d8  lw          $a1, 0x43D8($t6)
    ctx->pc = 0x17f9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 17368)));
    // 0x17f9f0: 0xc060950  jal         func_182540
    ctx->pc = 0x17F9F0u;
    SET_GPR_U32(ctx, 31, 0x17F9F8u);
    ctx->pc = 0x182540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182540u, 0x17F9F0u, 0x17F9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F9F8u;
label_17f9f8:
    // 0x17f9f8: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x17f9f8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f9fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17f9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fa00: 0x15cf0051  bne         $t6, $t7, . + 4 + (0x51 << 2)
    ctx->pc = 0x17FA00u;
    {
        const bool branch_taken_0x17fa00 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17fa00) {
            ctx->pc = 0x17FB48u;
            goto label_17fb48;
        }
    }
    ctx->pc = 0x17FA08u;
    // 0x17fa08: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fa08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fa0c: 0x25ee43e0  addiu       $t6, $t7, 0x43E0
    ctx->pc = 0x17fa0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 17376));
    // 0x17fa10: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fa10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fa14: 0x25ef43d8  addiu       $t7, $t7, 0x43D8
    ctx->pc = 0x17fa14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17368));
    // 0x17fa18: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x17fa18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fa1c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17fa1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fa20: 0xc09261f  jal         func_24987C
    ctx->pc = 0x17FA20u;
    SET_GPR_U32(ctx, 31, 0x17FA28u);
    ctx->pc = 0x24987Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24987Cu, 0x17FA20u, 0x17FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FA28u;
label_17fa28:
    // 0x17fa28: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17fa28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fa2c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17fa2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17fa30: 0xadcf43d8  sw          $t7, 0x43D8($t6)
    ctx->pc = 0x17fa30u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17368), GPR_U32(ctx, 15));
    // 0x17fa34: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17fa34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17fa38: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x17fa38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x17fa3c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x17FA3Cu;
    {
        const bool branch_taken_0x17fa3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fa3c) {
            ctx->pc = 0x17FA50u;
            goto label_17fa50;
        }
    }
    ctx->pc = 0x17FA44u;
    // 0x17fa44: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17fa44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fa48: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17fa48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fa4c: 0xadcf44d4  sw          $t7, 0x44D4($t6)
    ctx->pc = 0x17fa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17620), GPR_U32(ctx, 15));
label_17fa50:
    // 0x17fa50: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fa50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fa54: 0x8def44c4  lw          $t7, 0x44C4($t7)
    ctx->pc = 0x17fa54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17604)));
    // 0x17fa58: 0x15e00014  bnez        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x17FA58u;
    {
        const bool branch_taken_0x17fa58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fa58) {
            ctx->pc = 0x17FAACu;
            goto label_17faac;
        }
    }
    ctx->pc = 0x17FA60u;
    // 0x17fa60: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fa60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fa64: 0x25ef43e0  addiu       $t7, $t7, 0x43E0
    ctx->pc = 0x17fa64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17376));
    // 0x17fa68: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17fa68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fa6c: 0xc09263a  jal         func_2498E8
    ctx->pc = 0x17FA6Cu;
    SET_GPR_U32(ctx, 31, 0x17FA74u);
    ctx->pc = 0x2498E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498E8u, 0x17FA6Cu, 0x17FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FA74u;
label_17fa74:
    // 0x17fa74: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x17fa74u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fa78: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fa78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fa7c: 0x8def43dc  lw          $t7, 0x43DC($t7)
    ctx->pc = 0x17fa7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17372)));
    // 0x17fa80: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x17FA80u;
    {
        const bool branch_taken_0x17fa80 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17fa80) {
            ctx->pc = 0x17FAA0u;
            goto label_17faa0;
        }
    }
    ctx->pc = 0x17FA88u;
    // 0x17fa88: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17fa88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17fa8c: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x17fa8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x17fa90: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17FA90u;
    {
        const bool branch_taken_0x17fa90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fa90) {
            ctx->pc = 0x17FAA0u;
            goto label_17faa0;
        }
    }
    ctx->pc = 0x17FA98u;
    // 0x17fa98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17FA98u;
    {
        const bool branch_taken_0x17fa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fa98) {
            ctx->pc = 0x17FAACu;
            goto label_17faac;
        }
    }
    ctx->pc = 0x17FAA0u;
label_17faa0:
    // 0x17faa0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17faa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17faa4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17faa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17faa8: 0xadcf44c4  sw          $t7, 0x44C4($t6)
    ctx->pc = 0x17faa8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17604), GPR_U32(ctx, 15));
label_17faac:
    // 0x17faac: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17faacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fab0: 0x8de443c8  lw          $a0, 0x43C8($t7)
    ctx->pc = 0x17fab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17fab4: 0xc082910  jal         func_20A440
    ctx->pc = 0x17FAB4u;
    SET_GPR_U32(ctx, 31, 0x17FABCu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17FAB4u, 0x17FABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FABCu;
label_17fabc:
    // 0x17fabc: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x17fabcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
    // 0x17fac0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x17FAC0u;
    {
        const bool branch_taken_0x17fac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fac0) {
            ctx->pc = 0x17FB60u;
            goto label_17fb60;
        }
    }
    ctx->pc = 0x17FAC8u;
label_17fac8:
    // 0x17fac8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17facc: 0x25ef43e0  addiu       $t7, $t7, 0x43E0
    ctx->pc = 0x17faccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17376));
    // 0x17fad0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17fad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fad4: 0xc09263a  jal         func_2498E8
    ctx->pc = 0x17FAD4u;
    SET_GPR_U32(ctx, 31, 0x17FADCu);
    ctx->pc = 0x2498E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498E8u, 0x17FAD4u, 0x17FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FADCu;
label_17fadc:
    // 0x17fadc: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x17fadcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fae0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fae4: 0x8def43dc  lw          $t7, 0x43DC($t7)
    ctx->pc = 0x17fae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17372)));
    // 0x17fae8: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x17fae8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x17faec: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x17FAECu;
    {
        const bool branch_taken_0x17faec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17faec) {
            ctx->pc = 0x17FB48u;
            goto label_17fb48;
        }
    }
    ctx->pc = 0x17FAF4u;
    // 0x17faf4: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x17faf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17faf8: 0xe7fc3  sra         $t7, $t6, 31
    ctx->pc = 0x17faf8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 31));
    // 0x17fafc: 0xf7fc2  srl         $t7, $t7, 31
    ctx->pc = 0x17fafcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 31));
    // 0x17fb00: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17fb00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17fb04: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x17fb04u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
    // 0x17fb08: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x17fb08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x17fb0c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17fb0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17fb10: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x17fb10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x17fb14: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17fb14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17fb18: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x17fb18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17fb1c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17fb1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17fb20: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17fb20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x17fb24: 0x8fd00000  lw          $s0, 0x0($fp)
    ctx->pc = 0x17fb24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fb28: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fb28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fb2c: 0x8de443cc  lw          $a0, 0x43CC($t7)
    ctx->pc = 0x17fb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17fb30: 0x8fc50014  lw          $a1, 0x14($fp)
    ctx->pc = 0x17fb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17fb34: 0x8fc60018  lw          $a2, 0x18($fp)
    ctx->pc = 0x17fb34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17fb38: 0x8fc70010  lw          $a3, 0x10($fp)
    ctx->pc = 0x17fb38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17fb3c: 0xc060948  jal         func_182520
    ctx->pc = 0x17FB3Cu;
    SET_GPR_U32(ctx, 31, 0x17FB44u);
    ctx->pc = 0x182520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182520u, 0x17FB3Cu, 0x17FB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FB44u;
label_17fb44:
    // 0x17fb44: 0xae0243d8  sw          $v0, 0x43D8($s0)
    ctx->pc = 0x17fb44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17368), GPR_U32(ctx, 2));
label_17fb48:
    // 0x17fb48: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fb48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fb4c: 0x8de443c8  lw          $a0, 0x43C8($t7)
    ctx->pc = 0x17fb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17fb50: 0xc082910  jal         func_20A440
    ctx->pc = 0x17FB50u;
    SET_GPR_U32(ctx, 31, 0x17FB58u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17FB50u, 0x17FB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FB58u;
label_17fb58:
    // 0x17fb58: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17fb58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17fb5c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x17fb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_17fb60:
    // 0x17fb60: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x17fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x17fb64: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17fb64u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fb68: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x17fb68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17fb6c: 0xdfbe0028  ld          $fp, 0x28($sp)
    ctx->pc = 0x17fb6cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17fb70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17fb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17fb74: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x17fb74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17fb78: 0x3e00008  jr          $ra
    ctx->pc = 0x17FB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FB80u;
}
