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

// Function: sub_001CEEF0
// Address: 0x1ceef0 - 0x1cf0cc
void sub_001CEEF0_0x1ceef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEEF0_0x1ceef0");
#endif

    switch (ctx->pc) {
        case 0x1cef24u: goto label_1cef24;
        default: break;
    }

    ctx->pc = 0x1ceef0u;

    // 0x1ceef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ceef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ceef4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1ceef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1ceef8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ceef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ceefc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ceefcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cef00: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cef00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cef04: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cef04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cef08: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cef08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cef0c: 0x25ef00a0  addiu       $t7, $t7, 0xA0
    ctx->pc = 0x1cef0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 160));
    // 0x1cef10: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1cef10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cef14: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cef14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cef18: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1cef18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1cef1c: 0xc073c33  jal         func_1CF0CC
    ctx->pc = 0x1CEF1Cu;
    SET_GPR_U32(ctx, 31, 0x1CEF24u);
    ctx->pc = 0x1CF0CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF0CCu, 0x1CEF1Cu, 0x1CEF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEF24u;
label_1cef24:
    // 0x1cef24: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cef24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cef28: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cef28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cef2c: 0x9def0090  lwu         $t7, 0x90($t7)
    ctx->pc = 0x1cef2cu;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 15), 144)));
    // 0x1cef30: 0xfdcf0100  sd          $t7, 0x100($t6)
    ctx->pc = 0x1cef30u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 256), GPR_U64(ctx, 15));
    // 0x1cef34: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cef34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cef38: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cef38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cef3c: 0x95ef0094  lhu         $t7, 0x94($t7)
    ctx->pc = 0x1cef3cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 148)));
    // 0x1cef40: 0xadcf0120  sw          $t7, 0x120($t6)
    ctx->pc = 0x1cef40u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 288), GPR_U32(ctx, 15));
    // 0x1cef44: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cef44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cef48: 0x25ef0108  addiu       $t7, $t7, 0x108
    ctx->pc = 0x1cef48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 264));
    // 0x1cef4c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cef4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cef50: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cef50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cef54: 0x25ef0080  addiu       $t7, $t7, 0x80
    ctx->pc = 0x1cef54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 128));
    // 0x1cef58: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cef58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cef5c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cef5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cef60: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cef60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cef64: 0x91ef0001  lbu         $t7, 0x1($t7)
    ctx->pc = 0x1cef64u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1cef68: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x1cef68u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cef6c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cef6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cef70: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cef70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cef74: 0x91ef0002  lbu         $t7, 0x2($t7)
    ctx->pc = 0x1cef74u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x1cef78: 0xa1cf0002  sb          $t7, 0x2($t6)
    ctx->pc = 0x1cef78u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cef7c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cef7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cef80: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cef80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cef84: 0x91ef0003  lbu         $t7, 0x3($t7)
    ctx->pc = 0x1cef84u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 3)));
    // 0x1cef88: 0xa1cf0003  sb          $t7, 0x3($t6)
    ctx->pc = 0x1cef88u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 3), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cef8c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cef8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cef90: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cef90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cef94: 0x91ef0004  lbu         $t7, 0x4($t7)
    ctx->pc = 0x1cef94u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1cef98: 0xa1cf0004  sb          $t7, 0x4($t6)
    ctx->pc = 0x1cef98u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cef9c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cef9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cefa0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cefa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cefa4: 0x91ef0005  lbu         $t7, 0x5($t7)
    ctx->pc = 0x1cefa4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5)));
    // 0x1cefa8: 0xa1cf0005  sb          $t7, 0x5($t6)
    ctx->pc = 0x1cefa8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cefac: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cefacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cefb0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cefb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cefb4: 0x95ef0006  lhu         $t7, 0x6($t7)
    ctx->pc = 0x1cefb4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1cefb8: 0xa5cf0006  sh          $t7, 0x6($t6)
    ctx->pc = 0x1cefb8u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 6), (uint16_t)GPR_U32(ctx, 15));
    // 0x1cefbc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cefbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cefc0: 0x25ef0110  addiu       $t7, $t7, 0x110
    ctx->pc = 0x1cefc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 272));
    // 0x1cefc4: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cefc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cefc8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cefc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cefcc: 0x25ef0088  addiu       $t7, $t7, 0x88
    ctx->pc = 0x1cefccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 136));
    // 0x1cefd0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cefd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cefd4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cefd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cefd8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cefd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cefdc: 0x91ef0001  lbu         $t7, 0x1($t7)
    ctx->pc = 0x1cefdcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1cefe0: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x1cefe0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cefe4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cefe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cefe8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cefe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cefec: 0x91ef0002  lbu         $t7, 0x2($t7)
    ctx->pc = 0x1cefecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x1ceff0: 0xa1cf0002  sb          $t7, 0x2($t6)
    ctx->pc = 0x1ceff0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ceff4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ceff4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ceff8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ceff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ceffc: 0x91ef0003  lbu         $t7, 0x3($t7)
    ctx->pc = 0x1ceffcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 3)));
    // 0x1cf000: 0xa1cf0003  sb          $t7, 0x3($t6)
    ctx->pc = 0x1cf000u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 3), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cf004: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cf004u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf008: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cf00c: 0x91ef0004  lbu         $t7, 0x4($t7)
    ctx->pc = 0x1cf00cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1cf010: 0xa1cf0004  sb          $t7, 0x4($t6)
    ctx->pc = 0x1cf010u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cf014: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cf014u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf018: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cf01c: 0x91ef0005  lbu         $t7, 0x5($t7)
    ctx->pc = 0x1cf01cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5)));
    // 0x1cf020: 0xa1cf0005  sb          $t7, 0x5($t6)
    ctx->pc = 0x1cf020u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cf024: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cf024u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf028: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cf02c: 0x95ef0006  lhu         $t7, 0x6($t7)
    ctx->pc = 0x1cf02cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1cf030: 0xa5cf0006  sh          $t7, 0x6($t6)
    ctx->pc = 0x1cf030u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 6), (uint16_t)GPR_U32(ctx, 15));
    // 0x1cf034: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cf034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf038: 0x25ef0118  addiu       $t7, $t7, 0x118
    ctx->pc = 0x1cf038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 280));
    // 0x1cf03c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cf03cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cf040: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf044: 0x25ef0088  addiu       $t7, $t7, 0x88
    ctx->pc = 0x1cf044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 136));
    // 0x1cf048: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cf048u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cf04c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cf04cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf050: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cf054: 0x91ef0001  lbu         $t7, 0x1($t7)
    ctx->pc = 0x1cf054u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1cf058: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x1cf058u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cf05c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cf05cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf060: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cf064: 0x91ef0002  lbu         $t7, 0x2($t7)
    ctx->pc = 0x1cf064u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x1cf068: 0xa1cf0002  sb          $t7, 0x2($t6)
    ctx->pc = 0x1cf068u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cf06c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cf06cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf070: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf070u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cf074: 0x91ef0003  lbu         $t7, 0x3($t7)
    ctx->pc = 0x1cf074u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 3)));
    // 0x1cf078: 0xa1cf0003  sb          $t7, 0x3($t6)
    ctx->pc = 0x1cf078u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 3), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cf07c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cf07cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf080: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf080u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cf084: 0x91ef0004  lbu         $t7, 0x4($t7)
    ctx->pc = 0x1cf084u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1cf088: 0xa1cf0004  sb          $t7, 0x4($t6)
    ctx->pc = 0x1cf088u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cf08c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cf08cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf090: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cf094: 0x91ef0005  lbu         $t7, 0x5($t7)
    ctx->pc = 0x1cf094u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5)));
    // 0x1cf098: 0xa1cf0005  sb          $t7, 0x5($t6)
    ctx->pc = 0x1cf098u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cf09c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cf09cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf0a0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf0a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cf0a4: 0x95ef0006  lhu         $t7, 0x6($t7)
    ctx->pc = 0x1cf0a4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1cf0a8: 0xa5cf0006  sh          $t7, 0x6($t6)
    ctx->pc = 0x1cf0a8u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 6), (uint16_t)GPR_U32(ctx, 15));
    // 0x1cf0ac: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1cf0acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf0b0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1cf0b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf0b4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cf0b4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf0b8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cf0b8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf0bc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1cf0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cf0c0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cf0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cf0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF0CCu;
}
