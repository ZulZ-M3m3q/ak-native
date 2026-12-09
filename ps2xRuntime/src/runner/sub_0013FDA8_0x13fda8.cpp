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

// Function: sub_0013FDA8
// Address: 0x13fda8 - 0x13ff30
void sub_0013FDA8_0x13fda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FDA8_0x13fda8");
#endif

    switch (ctx->pc) {
        case 0x13fdbcu: goto label_13fdbc;
        case 0x13fdd0u: goto label_13fdd0;
        case 0x13fe0cu: goto label_13fe0c;
        case 0x13fe2cu: goto label_13fe2c;
        case 0x13fe54u: goto label_13fe54;
        case 0x13fe8cu: goto label_13fe8c;
        case 0x13fec8u: goto label_13fec8;
        case 0x13fed4u: goto label_13fed4;
        case 0x13fee0u: goto label_13fee0;
        case 0x13feecu: goto label_13feec;
        default: break;
    }

    ctx->pc = 0x13fda8u;

    // 0x13fda8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13fda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13fdac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13fdacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13fdb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13fdb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13fdb4: 0xc04339c  jal         func_10CE70
    ctx->pc = 0x13FDB4u;
    SET_GPR_U32(ctx, 31, 0x13FDBCu);
    ctx->pc = 0x13FDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FDB4u;
    // 0x13fdb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CE70u, 0x13FDB4u, 0x13FDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FDBCu;
label_13fdbc:
    // 0x13fdbc: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x13fdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x13fdc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13fdc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fdc4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x13fdc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13fdc8: 0xc059b40  jal         func_166D00
    ctx->pc = 0x13FDC8u;
    SET_GPR_U32(ctx, 31, 0x13FDD0u);
    ctx->pc = 0x13FDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FDC8u;
    // 0x13fdcc: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x13FDC8u, 0x13FDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FDD0u;
label_13fdd0:
    // 0x13fdd0: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x13FDD0u;
    {
        const bool branch_taken_0x13fdd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FDD0u;
        // 0x13fdd4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fdd0) {
            ctx->pc = 0x13FF20u;
            goto label_13ff20;
        }
    }
    ctx->pc = 0x13FDD8u;
    // 0x13fdd8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13fdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x13fddc: 0xaf828c08  sw          $v0, -0x73F8($gp)
    ctx->pc = 0x13fddcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937608), GPR_U32(ctx, 2));
    // 0x13fde0: 0x25efa7a4  addiu       $t7, $t7, -0x585C
    ctx->pc = 0x13fde0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944676));
    // 0x13fde4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13fde4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13fde8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x13fde8u;
    { uint32_t bits = FAST_READ32(0x37A7A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13fdec: 0x2484f898  addiu       $a0, $a0, -0x768
    ctx->pc = 0x13fdecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965400));
    // 0x13fdf0: 0xa0400048  sb          $zero, 0x48($v0)
    ctx->pc = 0x13fdf0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x13fdf4: 0x24050600  addiu       $a1, $zero, 0x600
    ctx->pc = 0x13fdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x13fdf8: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x13fdf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x13fdfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13fdfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fe00: 0xe440003c  swc1        $f0, 0x3C($v0)
    ctx->pc = 0x13fe00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 60), bits); }
    // 0x13fe04: 0xc059838  jal         func_1660E0
    ctx->pc = 0x13FE04u;
    SET_GPR_U32(ctx, 31, 0x13FE0Cu);
    ctx->pc = 0x13FE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FE04u;
    // 0x13fe08: 0xe4400044  swc1        $f0, 0x44($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x13FE04u, 0x13FE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FE0Cu;
label_13fe0c:
    // 0x13fe0c: 0xae0200a4  sw          $v0, 0xA4($s0)
    ctx->pc = 0x13fe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 2));
    // 0x13fe10: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x13fe10u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13fe14: 0x200702d  daddu       $t6, $s0, $zero
    ctx->pc = 0x13fe14u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fe18: 0x240d0007  addiu       $t5, $zero, 0x7
    ctx->pc = 0x13fe18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13fe1c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13fe1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13fe20: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x13fe20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x13fe24: 0xae0f00a8  sw          $t7, 0xA8($s0)
    ctx->pc = 0x13fe24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 15));
    // 0x13fe28: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x13fe28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
label_13fe2c:
    // 0x13fe2c: 0xadcc00ac  sw          $t4, 0xAC($t6)
    ctx->pc = 0x13fe2cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 172), GPR_U32(ctx, 12));
    // 0x13fe30: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x13fe30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x13fe34: 0xadcc00cc  sw          $t4, 0xCC($t6)
    ctx->pc = 0x13fe34u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 204), GPR_U32(ctx, 12));
    // 0x13fe38: 0x0  nop
    ctx->pc = 0x13fe38u;
    // NOP
    // 0x13fe3c: 0x0  nop
    ctx->pc = 0x13fe3cu;
    // NOP
    // 0x13fe40: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13FE40u;
    {
        const bool branch_taken_0x13fe40 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x13FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FE40u;
        // 0x13fe44: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fe40) {
            ctx->pc = 0x13FE2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fe2c;
        }
    }
    ctx->pc = 0x13FE48u;
    // 0x13fe48: 0x260d00ec  addiu       $t5, $s0, 0xEC
    ctx->pc = 0x13fe48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
    // 0x13fe4c: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x13fe4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13fe50: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x13fe50u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_13fe54:
    // 0x13fe54: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x13fe54u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x13fe58: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x13fe58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x13fe5c: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x13fe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x13fe60: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x13fe60u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x13fe64: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x13fe64u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x13fe68: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13FE68u;
    {
        const bool branch_taken_0x13fe68 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x13FE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FE68u;
        // 0x13fe6c: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fe68) {
            ctx->pc = 0x13FE54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fe54;
        }
    }
    ctx->pc = 0x13FE70u;
    // 0x13fe70: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x13fe70u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x13fe74: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13fe78: 0xada00084  sw          $zero, 0x84($t5)
    ctx->pc = 0x13fe78u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 132), GPR_U32(ctx, 0));
    // 0x13fe7c: 0x2484f8a8  addiu       $a0, $a0, -0x758
    ctx->pc = 0x13fe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965416));
    // 0x13fe80: 0x24050240  addiu       $a1, $zero, 0x240
    ctx->pc = 0x13fe80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    // 0x13fe84: 0xc059838  jal         func_1660E0
    ctx->pc = 0x13FE84u;
    SET_GPR_U32(ctx, 31, 0x13FE8Cu);
    ctx->pc = 0x13FE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FE84u;
    // 0x13fe88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x13FE84u, 0x13FE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FE8Cu;
label_13fe8c:
    // 0x13fe8c: 0xae020174  sw          $v0, 0x174($s0)
    ctx->pc = 0x13fe8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 2));
    // 0x13fe90: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x13fe90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13fe94: 0x2604019c  addiu       $a0, $s0, 0x19C
    ctx->pc = 0x13fe94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 412));
    // 0x13fe98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13fe98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fe9c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13fe9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13fea0: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x13fea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
    // 0x13fea4: 0xae0f0178  sw          $t7, 0x178($s0)
    ctx->pc = 0x13fea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 376), GPR_U32(ctx, 15));
    // 0x13fea8: 0xae000180  sw          $zero, 0x180($s0)
    ctx->pc = 0x13fea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 0));
    // 0x13feac: 0xae000184  sw          $zero, 0x184($s0)
    ctx->pc = 0x13feacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 0));
    // 0x13feb0: 0xae000188  sw          $zero, 0x188($s0)
    ctx->pc = 0x13feb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 392), GPR_U32(ctx, 0));
    // 0x13feb4: 0xae00018c  sw          $zero, 0x18C($s0)
    ctx->pc = 0x13feb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 396), GPR_U32(ctx, 0));
    // 0x13feb8: 0xae000190  sw          $zero, 0x190($s0)
    ctx->pc = 0x13feb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 400), GPR_U32(ctx, 0));
    // 0x13febc: 0xae000194  sw          $zero, 0x194($s0)
    ctx->pc = 0x13febcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 0));
    // 0x13fec0: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x13FEC0u;
    SET_GPR_U32(ctx, 31, 0x13FEC8u);
    ctx->pc = 0x13FEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FEC0u;
    // 0x13fec4: 0xae000198  sw          $zero, 0x198($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 408), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x13FEC0u, 0x13FEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FEC8u;
label_13fec8:
    // 0x13fec8: 0x2604005c  addiu       $a0, $s0, 0x5C
    ctx->pc = 0x13fec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x13fecc: 0xc04ffcc  jal         func_13FF30
    ctx->pc = 0x13FECCu;
    SET_GPR_U32(ctx, 31, 0x13FED4u);
    ctx->pc = 0x13FED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FECCu;
    // 0x13fed0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FF30u, 0x13FECCu, 0x13FED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FED4u;
label_13fed4:
    // 0x13fed4: 0x26040074  addiu       $a0, $s0, 0x74
    ctx->pc = 0x13fed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x13fed8: 0xc04ffcc  jal         func_13FF30
    ctx->pc = 0x13FED8u;
    SET_GPR_U32(ctx, 31, 0x13FEE0u);
    ctx->pc = 0x13FEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FED8u;
    // 0x13fedc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FF30u, 0x13FED8u, 0x13FEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FEE0u;
label_13fee0:
    // 0x13fee0: 0x2604008c  addiu       $a0, $s0, 0x8C
    ctx->pc = 0x13fee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    // 0x13fee4: 0xc04ffcc  jal         func_13FF30
    ctx->pc = 0x13FEE4u;
    SET_GPR_U32(ctx, 31, 0x13FEECu);
    ctx->pc = 0x13FEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FEE4u;
    // 0x13fee8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FF30u, 0x13FEE4u, 0x13FEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FEECu;
label_13feec:
    // 0x13feec: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x13feecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x13fef0: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x13fef0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x13fef4: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x13fef4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x13fef8: 0x25eff8b8  addiu       $t7, $t7, -0x748
    ctx->pc = 0x13fef8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965432));
    // 0x13fefc: 0x25cee6d8  addiu       $t6, $t6, -0x1928
    ctx->pc = 0x13fefcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294960856));
    // 0x13ff00: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x13ff00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
    // 0x13ff04: 0xae0e001c  sw          $t6, 0x1C($s0)
    ctx->pc = 0x13ff04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 14));
    // 0x13ff08: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x13ff08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x13ff0c: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x13ff0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x13ff10: 0x25efea40  addiu       $t7, $t7, -0x15C0
    ctx->pc = 0x13ff10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961728));
    // 0x13ff14: 0x25ceea90  addiu       $t6, $t6, -0x1570
    ctx->pc = 0x13ff14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294961808));
    // 0x13ff18: 0xae0f0020  sw          $t7, 0x20($s0)
    ctx->pc = 0x13ff18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 15));
    // 0x13ff1c: 0xae0e0028  sw          $t6, 0x28($s0)
    ctx->pc = 0x13ff1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 14));
label_13ff20:
    // 0x13ff20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13ff20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ff24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13ff24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13ff28: 0x3e00008  jr          $ra
    ctx->pc = 0x13FF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF28u;
        // 0x13ff2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FF30u;
}
