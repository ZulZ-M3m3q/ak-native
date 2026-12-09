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

// Function: sub_001ED018
// Address: 0x1ed018 - 0x1ed1a8
void sub_001ED018_0x1ed018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED018_0x1ed018");
#endif

    switch (ctx->pc) {
        case 0x1ed030u: goto label_1ed030;
        case 0x1ed03cu: goto label_1ed03c;
        case 0x1ed048u: goto label_1ed048;
        case 0x1ed060u: goto label_1ed060;
        case 0x1ed094u: goto label_1ed094;
        case 0x1ed0acu: goto label_1ed0ac;
        case 0x1ed0e0u: goto label_1ed0e0;
        case 0x1ed0f8u: goto label_1ed0f8;
        case 0x1ed12cu: goto label_1ed12c;
        case 0x1ed13cu: goto label_1ed13c;
        case 0x1ed154u: goto label_1ed154;
        case 0x1ed16cu: goto label_1ed16c;
        case 0x1ed1a0u: goto label_1ed1a0;
        default: break;
    }

    ctx->pc = 0x1ed018u;

    // 0x1ed018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed01c: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x1ed01cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x1ed020: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ed020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ed024: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed028: 0xc09a0d2  jal         func_268348
    ctx->pc = 0x1ED028u;
    SET_GPR_U32(ctx, 31, 0x1ED030u);
    ctx->pc = 0x1ED02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED028u;
    // 0x1ed02c: 0x248414f8  addiu       $a0, $a0, 0x14F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268348u, 0x1ED028u, 0x1ED030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED030u;
label_1ed030:
    // 0x1ed030: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x1ed030u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x1ed034: 0xc09a0d2  jal         func_268348
    ctx->pc = 0x1ED034u;
    SET_GPR_U32(ctx, 31, 0x1ED03Cu);
    ctx->pc = 0x1ED038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED034u;
    // 0x1ed038: 0x248415d8  addiu       $a0, $a0, 0x15D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268348u, 0x1ED034u, 0x1ED03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED03Cu;
label_1ed03c:
    // 0x1ed03c: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x1ed03cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x1ed040: 0xc09a0d2  jal         func_268348
    ctx->pc = 0x1ED040u;
    SET_GPR_U32(ctx, 31, 0x1ED048u);
    ctx->pc = 0x1ED044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED040u;
    // 0x1ed044: 0x248416b8  addiu       $a0, $a0, 0x16B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268348u, 0x1ED040u, 0x1ED048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED048u;
label_1ed048:
    // 0x1ed048: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ed048u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ed04c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1ed04cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1ed050: 0x25efa4c8  addiu       $t7, $t7, -0x5B38
    ctx->pc = 0x1ed050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943944));
    // 0x1ed054: 0x25c41798  addiu       $a0, $t6, 0x1798
    ctx->pc = 0x1ed054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 6040));
    // 0x1ed058: 0xc098710  jal         func_261C40
    ctx->pc = 0x1ED058u;
    SET_GPR_U32(ctx, 31, 0x1ED060u);
    ctx->pc = 0x1ED05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED058u;
    // 0x1ed05c: 0xadcf1798  sw          $t7, 0x1798($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 6040), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C40u, 0x1ED058u, 0x1ED060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED060u;
label_1ed060:
    // 0x1ed060: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1ed060u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1ed064: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ed064u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ed068: 0x25ae1798  addiu       $t6, $t5, 0x1798
    ctx->pc = 0x1ed068u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 6040));
    // 0x1ed06c: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x1ed06cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x1ed070: 0xadaf1798  sw          $t7, 0x1798($t5)
    ctx->pc = 0x1ed070u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x341798u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x341798u, _value); } while (0);
    // 0x1ed074: 0x25c40030  addiu       $a0, $t6, 0x30
    ctx->pc = 0x1ed074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
    // 0x1ed078: 0xa1c00085  sb          $zero, 0x85($t6)
    ctx->pc = 0x1ed078u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x34181Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x34181Du, _value); } while (0);
    // 0x1ed07c: 0xa1c00010  sb          $zero, 0x10($t6)
    ctx->pc = 0x1ed07cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3417A8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3417A8u, _value); } while (0);
    // 0x1ed080: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x1ed080u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3417A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3417A0u, _value); } while (0);
    // 0x1ed084: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x1ed084u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3417A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3417A4u, _value); } while (0);
    // 0x1ed088: 0xadc0002c  sw          $zero, 0x2C($t6)
    ctx->pc = 0x1ed088u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3417C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3417C4u, _value); } while (0);
    // 0x1ed08c: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1ED08Cu;
    SET_GPR_U32(ctx, 31, 0x1ED094u);
    ctx->pc = 0x1ED090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED08Cu;
    // 0x1ed090: 0xa1c00034  sb          $zero, 0x34($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1ED08Cu, 0x1ED094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED094u;
label_1ed094:
    // 0x1ed094: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ed094u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ed098: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1ed098u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1ed09c: 0x25efa4c8  addiu       $t7, $t7, -0x5B38
    ctx->pc = 0x1ed09cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943944));
    // 0x1ed0a0: 0x25c41820  addiu       $a0, $t6, 0x1820
    ctx->pc = 0x1ed0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 6176));
    // 0x1ed0a4: 0xc098710  jal         func_261C40
    ctx->pc = 0x1ED0A4u;
    SET_GPR_U32(ctx, 31, 0x1ED0ACu);
    ctx->pc = 0x1ED0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED0A4u;
    // 0x1ed0a8: 0xadcf1820  sw          $t7, 0x1820($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 6176), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C40u, 0x1ED0A4u, 0x1ED0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED0ACu;
label_1ed0ac:
    // 0x1ed0ac: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1ed0acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1ed0b0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ed0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ed0b4: 0x25ae1820  addiu       $t6, $t5, 0x1820
    ctx->pc = 0x1ed0b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 6176));
    // 0x1ed0b8: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x1ed0b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x1ed0bc: 0xadaf1820  sw          $t7, 0x1820($t5)
    ctx->pc = 0x1ed0bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x341820u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x341820u, _value); } while (0);
    // 0x1ed0c0: 0x25c40030  addiu       $a0, $t6, 0x30
    ctx->pc = 0x1ed0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
    // 0x1ed0c4: 0xa1c00085  sb          $zero, 0x85($t6)
    ctx->pc = 0x1ed0c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3418A5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3418A5u, _value); } while (0);
    // 0x1ed0c8: 0xa1c00010  sb          $zero, 0x10($t6)
    ctx->pc = 0x1ed0c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x341830u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x341830u, _value); } while (0);
    // 0x1ed0cc: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x1ed0ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x341828u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x341828u, _value); } while (0);
    // 0x1ed0d0: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x1ed0d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x34182Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x34182Cu, _value); } while (0);
    // 0x1ed0d4: 0xadc0002c  sw          $zero, 0x2C($t6)
    ctx->pc = 0x1ed0d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x34184Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x34184Cu, _value); } while (0);
    // 0x1ed0d8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1ED0D8u;
    SET_GPR_U32(ctx, 31, 0x1ED0E0u);
    ctx->pc = 0x1ED0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED0D8u;
    // 0x1ed0dc: 0xa1c00034  sb          $zero, 0x34($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1ED0D8u, 0x1ED0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED0E0u;
label_1ed0e0:
    // 0x1ed0e0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ed0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ed0e4: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1ed0e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1ed0e8: 0x25efa4c8  addiu       $t7, $t7, -0x5B38
    ctx->pc = 0x1ed0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943944));
    // 0x1ed0ec: 0x25c418a8  addiu       $a0, $t6, 0x18A8
    ctx->pc = 0x1ed0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 6312));
    // 0x1ed0f0: 0xc098710  jal         func_261C40
    ctx->pc = 0x1ED0F0u;
    SET_GPR_U32(ctx, 31, 0x1ED0F8u);
    ctx->pc = 0x1ED0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED0F0u;
    // 0x1ed0f4: 0xadcf18a8  sw          $t7, 0x18A8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 6312), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C40u, 0x1ED0F0u, 0x1ED0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED0F8u;
label_1ed0f8:
    // 0x1ed0f8: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1ed0f8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1ed0fc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ed0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ed100: 0x25ae18a8  addiu       $t6, $t5, 0x18A8
    ctx->pc = 0x1ed100u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 6312));
    // 0x1ed104: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x1ed104u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x1ed108: 0xadaf18a8  sw          $t7, 0x18A8($t5)
    ctx->pc = 0x1ed108u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x3418A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3418A8u, _value); } while (0);
    // 0x1ed10c: 0x25c40030  addiu       $a0, $t6, 0x30
    ctx->pc = 0x1ed10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
    // 0x1ed110: 0xa1c00085  sb          $zero, 0x85($t6)
    ctx->pc = 0x1ed110u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x34192Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x34192Du, _value); } while (0);
    // 0x1ed114: 0xa1c00010  sb          $zero, 0x10($t6)
    ctx->pc = 0x1ed114u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3418B8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3418B8u, _value); } while (0);
    // 0x1ed118: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x1ed118u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3418B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3418B0u, _value); } while (0);
    // 0x1ed11c: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x1ed11cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3418B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3418B4u, _value); } while (0);
    // 0x1ed120: 0xadc0002c  sw          $zero, 0x2C($t6)
    ctx->pc = 0x1ed120u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3418D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3418D4u, _value); } while (0);
    // 0x1ed124: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1ED124u;
    SET_GPR_U32(ctx, 31, 0x1ED12Cu);
    ctx->pc = 0x1ED128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED124u;
    // 0x1ed128: 0xa1c00034  sb          $zero, 0x34($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1ED124u, 0x1ED12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED12Cu;
label_1ed12c:
    // 0x1ed12c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed12cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed130: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ed130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed134: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED134u;
        // 0x1ed138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED13Cu;
label_1ed13c:
    // 0x1ed13c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ed13cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ed140: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1ed140u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1ed144: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x1ed144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x1ed148: 0x25ae1798  addiu       $t6, $t5, 0x1798
    ctx->pc = 0x1ed148u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 6040));
    // 0x1ed14c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1ED14Cu;
    {
        const bool branch_taken_0x1ed14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED14Cu;
        // 0x1ed150: 0xadaf1798  sw          $t7, 0x1798($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 6040), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed14c) {
            ctx->pc = 0x1ED180u;
            goto label_1ed180;
        }
    }
    ctx->pc = 0x1ED154u;
label_1ed154:
    // 0x1ed154: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ed154u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ed158: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1ed158u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1ed15c: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x1ed15cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x1ed160: 0x25ae1820  addiu       $t6, $t5, 0x1820
    ctx->pc = 0x1ed160u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 6176));
    // 0x1ed164: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1ED164u;
    {
        const bool branch_taken_0x1ed164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED164u;
        // 0x1ed168: 0xadaf1820  sw          $t7, 0x1820($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 6176), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed164) {
            ctx->pc = 0x1ED180u;
            goto label_1ed180;
        }
    }
    ctx->pc = 0x1ED16Cu;
label_1ed16c:
    // 0x1ed16c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ed16cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ed170: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1ed170u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1ed174: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x1ed174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x1ed178: 0x25ae18a8  addiu       $t6, $t5, 0x18A8
    ctx->pc = 0x1ed178u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 6312));
    // 0x1ed17c: 0xadaf18a8  sw          $t7, 0x18A8($t5)
    ctx->pc = 0x1ed17cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x3418A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3418A8u, _value); } while (0);
label_1ed180:
    // 0x1ed180: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ed180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed184: 0xa1c00010  sb          $zero, 0x10($t6)
    ctx->pc = 0x1ed184u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ed188: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x1ed188u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x1ed18c: 0x25c40030  addiu       $a0, $t6, 0x30
    ctx->pc = 0x1ed18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
    // 0x1ed190: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x1ed190u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x1ed194: 0xadc0002c  sw          $zero, 0x2C($t6)
    ctx->pc = 0x1ed194u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 44), GPR_U32(ctx, 0));
    // 0x1ed198: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1ED198u;
    SET_GPR_U32(ctx, 31, 0x1ED1A0u);
    ctx->pc = 0x1ED19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED198u;
    // 0x1ed19c: 0xa1c00034  sb          $zero, 0x34($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1ED198u, 0x1ED1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED1A0u;
label_1ed1a0:
    // 0x1ed1a0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1ED1A0u;
    SET_GPR_U32(ctx, 31, 0x1ED1A8u);
    ctx->pc = 0x1ED1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED1A0u;
    // 0x1ed1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1ED1A0u, 0x1ED1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED1A8u;
}
