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

// Function: sub_001A8B88
// Address: 0x1a8b88 - 0x1a9308
void sub_001A8B88_0x1a8b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8B88_0x1a8b88");
#endif

    switch (ctx->pc) {
        case 0x1a8bd0u: goto label_1a8bd0;
        case 0x1a8becu: goto label_1a8bec;
        case 0x1a8d04u: goto label_1a8d04;
        case 0x1a8d24u: goto label_1a8d24;
        case 0x1a8d28u: goto label_1a8d28;
        case 0x1a8d54u: goto label_1a8d54;
        case 0x1a8db0u: goto label_1a8db0;
        case 0x1a8e10u: goto label_1a8e10;
        case 0x1a8e70u: goto label_1a8e70;
        case 0x1a8ec8u: goto label_1a8ec8;
        case 0x1a8ed0u: goto label_1a8ed0;
        case 0x1a8fb4u: goto label_1a8fb4;
        case 0x1a8fccu: goto label_1a8fcc;
        case 0x1a8fe4u: goto label_1a8fe4;
        case 0x1a8ffcu: goto label_1a8ffc;
        case 0x1a9124u: goto label_1a9124;
        case 0x1a9184u: goto label_1a9184;
        case 0x1a91e4u: goto label_1a91e4;
        case 0x1a9240u: goto label_1a9240;
        default: break;
    }

    ctx->pc = 0x1a8b88u;

    // 0x1a8b88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a8b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a8b8c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1a8b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1a8b90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a8b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a8b94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a8b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a8b98: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1a8b98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8b9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1a8b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1a8ba0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1a8ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ba4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1a8ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1a8ba8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1a8ba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8bac: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1a8bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1a8bb0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a8bb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8bb4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1a8bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1a8bb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a8bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8bbc: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1a8bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1a8bc0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1a8bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8bc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a8bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a8bc8: 0xc069020  jal         func_1A4080
    ctx->pc = 0x1A8BC8u;
    SET_GPR_U32(ctx, 31, 0x1A8BD0u);
    ctx->pc = 0x1A8BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8BC8u;
    // 0x1a8bcc: 0x8ca50018  lw          $a1, 0x18($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4080u, 0x1A8BC8u, 0x1A8BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8BD0u;
label_1a8bd0:
    // 0x1a8bd0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a8bd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8bd4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8BD4u;
    {
        const bool branch_taken_0x1a8bd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8BD4u;
        // 0x1a8bd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8bd4) {
            ctx->pc = 0x1A8BECu;
            goto label_1a8bec;
        }
    }
    ctx->pc = 0x1A8BDCu;
    // 0x1a8bdc: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x1a8bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1a8be0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8be4: 0xc069020  jal         func_1A4080
    ctx->pc = 0x1A8BE4u;
    SET_GPR_U32(ctx, 31, 0x1A8BECu);
    ctx->pc = 0x1A8BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8BE4u;
    // 0x1a8be8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4080u, 0x1A8BE4u, 0x1A8BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8BECu;
label_1a8bec:
    // 0x1a8bec: 0x8e6e0008  lw          $t6, 0x8($s3)
    ctx->pc = 0x1a8becu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1a8bf0: 0x107900  sll         $t7, $s0, 4
    ctx->pc = 0x1a8bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1a8bf4: 0x16800057  bnez        $s4, . + 4 + (0x57 << 2)
    ctx->pc = 0x1A8BF4u;
    {
        const bool branch_taken_0x1a8bf4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8BF4u;
        // 0x1a8bf8: 0x1cf3021  addu        $a2, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8bf4) {
            ctx->pc = 0x1A8D54u;
            goto label_1a8d54;
        }
    }
    ctx->pc = 0x1A8BFCu;
    // 0x1a8bfc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a8bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a8c00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a8c00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8c04: 0x25efb9d4  addiu       $t7, $t7, -0x462C
    ctx->pc = 0x1a8c04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949332));
    // 0x1a8c08: 0xa640001c  sh          $zero, 0x1C($s2)
    ctx->pc = 0x1a8c08u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a8c0c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a8c0cu;
    { uint32_t bits = FAST_READ32(0x37B9D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a8c10: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1a8c10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1a8c14: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x1a8c14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x1a8c18: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x1a8c18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x1a8c1c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x1a8c1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x1a8c20: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x1a8c20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x1a8c24: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x1a8c24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x1a8c28: 0xa640001a  sh          $zero, 0x1A($s2)
    ctx->pc = 0x1a8c28u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a8c2c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A8C2Cu;
    {
        const bool branch_taken_0x1a8c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C2Cu;
        // 0x1a8c30: 0xa6400018  sh          $zero, 0x18($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 24), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8c2c) {
            ctx->pc = 0x1A8D28u;
            goto label_1a8d28;
        }
    }
    ctx->pc = 0x1A8C34u;
    // 0x1a8c34: 0x90ce0004  lbu         $t6, 0x4($a2)
    ctx->pc = 0x1a8c34u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a8c38: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1a8c38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a8c3c: 0x15cf003b  bne         $t6, $t7, . + 4 + (0x3B << 2)
    ctx->pc = 0x1A8C3Cu;
    {
        const bool branch_taken_0x1a8c3c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A8C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C3Cu;
        // 0x1a8c40: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8c3c) {
            ctx->pc = 0x1A8D2Cu;
            goto label_1a8d2c;
        }
    }
    ctx->pc = 0x1A8C44u;
    // 0x1a8c44: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a8c44u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8c48: 0x240cff00  addiu       $t4, $zero, -0x100
    ctx->pc = 0x1a8c48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a8c4c: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a8c4cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a8c50: 0x2aca824  and         $s5, $s5, $t4
    ctx->pc = 0x1a8c50u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 12));
    // 0x1a8c54: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x1a8c54u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8c58: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a8c58u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a8c5c: 0x352900ff  ori         $t1, $t1, 0xFF
    ctx->pc = 0x1a8c5cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)255);
    // 0x1a8c60: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a8c60u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a8c64: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8c64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8c68: 0x2a9a824  and         $s5, $s5, $t1
    ctx->pc = 0x1a8c68u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 9));
    // 0x1a8c6c: 0x3c0aff00  lui         $t2, 0xFF00
    ctx->pc = 0x1a8c6cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65280 << 16));
    // 0x1a8c70: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x1a8c70u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a8c74: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x1a8c74u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x1a8c78: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a8c78u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a8c7c: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a8c7cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a8c80: 0x2aaa824  and         $s5, $s5, $t2
    ctx->pc = 0x1a8c80u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 10));
    // 0x1a8c84: 0x3c0b00ff  lui         $t3, 0xFF
    ctx->pc = 0x1a8c84u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)255 << 16));
    // 0x1a8c88: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a8c88u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a8c8c: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x1a8c8cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x1a8c90: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a8c90u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a8c94: 0x2aba824  and         $s5, $s5, $t3
    ctx->pc = 0x1a8c94u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 11));
    // 0x1a8c98: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a8c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a8c9c: 0x2af7025  or          $t6, $s5, $t7
    ctx->pc = 0x1a8c9cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a8ca0: 0x2ccb024  and         $s6, $s6, $t4
    ctx->pc = 0x1a8ca0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 12));
    // 0x1a8ca4: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x1a8ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x1a8ca8: 0x2ecb824  and         $s7, $s7, $t4
    ctx->pc = 0x1a8ca8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 12));
    // 0x1a8cac: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a8cacu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8cb0: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a8cb0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a8cb4: 0x2cdb025  or          $s6, $s6, $t5
    ctx->pc = 0x1a8cb4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 13));
    // 0x1a8cb8: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a8cb8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a8cbc: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8cc0: 0x2c9b024  and         $s6, $s6, $t1
    ctx->pc = 0x1a8cc0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x1a8cc4: 0x2cfb025  or          $s6, $s6, $t7
    ctx->pc = 0x1a8cc4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
    // 0x1a8cc8: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a8cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a8ccc: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a8cccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a8cd0: 0x2cab024  and         $s6, $s6, $t2
    ctx->pc = 0x1a8cd0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 10));
    // 0x1a8cd4: 0x2ceb025  or          $s6, $s6, $t6
    ctx->pc = 0x1a8cd4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 14));
    // 0x1a8cd8: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a8cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a8cdc: 0x2cbb024  and         $s6, $s6, $t3
    ctx->pc = 0x1a8cdcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 11));
    // 0x1a8ce0: 0x2cf7025  or          $t6, $s6, $t7
    ctx->pc = 0x1a8ce0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
    // 0x1a8ce4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a8ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a8ce8: 0xae4e0004  sw          $t6, 0x4($s2)
    ctx->pc = 0x1a8ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 14));
    // 0x1a8cec: 0x904c0000  lbu         $t4, 0x0($v0)
    ctx->pc = 0x1a8cecu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8cf0: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a8cf0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a8cf4: 0x2ecb825  or          $s7, $s7, $t4
    ctx->pc = 0x1a8cf4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 12));
    // 0x1a8cf8: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a8cf8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a8cfc: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8d00: 0x904e0003  lbu         $t6, 0x3($v0)
    ctx->pc = 0x1a8d00u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
label_1a8d04:
    // 0x1a8d04: 0x2e9b824  and         $s7, $s7, $t1
    ctx->pc = 0x1a8d04u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 9));
    // 0x1a8d08: 0x2efb825  or          $s7, $s7, $t7
    ctx->pc = 0x1a8d08u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 15));
    // 0x1a8d0c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a8d0cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a8d10: 0x2eab824  and         $s7, $s7, $t2
    ctx->pc = 0x1a8d10u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 10));
    // 0x1a8d14: 0x2edb825  or          $s7, $s7, $t5
    ctx->pc = 0x1a8d14u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 13));
    // 0x1a8d18: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x1a8d18u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x1a8d1c: 0x2ebb824  and         $s7, $s7, $t3
    ctx->pc = 0x1a8d1cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 11));
    // 0x1a8d20: 0x2ee7825  or          $t7, $s7, $t6
    ctx->pc = 0x1a8d20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 23) | GPR_U64(ctx, 14));
label_1a8d24:
    // 0x1a8d24: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x1a8d24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_1a8d28:
    // 0x1a8d28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a8d28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a8d2c:
    // 0x1a8d2c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a8d2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a8d30: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a8d30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8d34: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1a8d34u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a8d38: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1a8d38u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8d3c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1a8d3cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a8d40: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1a8d40u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8d44: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1a8d44u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a8d48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a8d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8D4Cu;
        // 0x1a8d50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8D54u;
label_1a8d54:
    // 0x1a8d54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a8d54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a8d58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a8d58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8d5c: 0x25efb9d4  addiu       $t7, $t7, -0x462C
    ctx->pc = 0x1a8d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949332));
    // 0x1a8d60: 0xa640001c  sh          $zero, 0x1C($s2)
    ctx->pc = 0x1a8d60u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a8d64: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a8d64u;
    { uint32_t bits = FAST_READ32(0x37B9D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a8d68: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1a8d68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1a8d6c: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x1a8d6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x1a8d70: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x1a8d70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x1a8d74: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x1a8d74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x1a8d78: 0xa640001a  sh          $zero, 0x1A($s2)
    ctx->pc = 0x1a8d78u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a8d7c: 0xa6400018  sh          $zero, 0x18($s2)
    ctx->pc = 0x1a8d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a8d80: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x1a8d80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x1a8d84: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x1a8d84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x1a8d88: 0x90c60004  lbu         $a2, 0x4($a2)
    ctx->pc = 0x1a8d88u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a8d8c: 0x2ccf000c  sltiu       $t7, $a2, 0xC
    ctx->pc = 0x1a8d8cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1a8d90: 0x11e0ffe5  beqz        $t7, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1A8D90u;
    {
        const bool branch_taken_0x1a8d90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8D90u;
        // 0x1a8d94: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8d90) {
            ctx->pc = 0x1A8D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d28;
        }
    }
    ctx->pc = 0x1A8D98u;
    // 0x1a8d98: 0x67880  sll         $t7, $a2, 2
    ctx->pc = 0x1a8d98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a8d9c: 0x25cec5b8  addiu       $t6, $t6, -0x3A48
    ctx->pc = 0x1a8d9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952376));
    // 0x1a8da0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a8da0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a8da4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a8da4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a8da8: 0x1a00008  jr          $t5
    ctx->pc = 0x1A8DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A8DB0u: goto label_1a8db0;
            case 0x1A8E10u: goto label_1a8e10;
            case 0x1A8E70u: goto label_1a8e70;
            case 0x1A8ED0u: goto label_1a8ed0;
            case 0x1A8FB4u: goto label_1a8fb4;
            case 0x1A8FCCu: goto label_1a8fcc;
            case 0x1A8FE4u: goto label_1a8fe4;
            case 0x1A8FFCu: goto label_1a8ffc;
            case 0x1A9124u: goto label_1a9124;
            case 0x1A9184u: goto label_1a9184;
            case 0x1A91E4u: goto label_1a91e4;
            case 0x1A9240u: goto label_1a9240;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8DA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A8DB0u;
label_1a8db0:
    // 0x1a8db0: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a8db0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a8db4: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x1a8db4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a8db8: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a8db8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a8dbc: 0x928e0001  lbu         $t6, 0x1($s4)
    ctx->pc = 0x1a8dbcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a8dc0: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a8dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8dc4: 0x928c0003  lbu         $t4, 0x3($s4)
    ctx->pc = 0x1a8dc4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1a8dc8: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a8dc8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a8dcc: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a8dccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a8dd0: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a8dd0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a8dd4: 0x928d0002  lbu         $t5, 0x2($s4)
    ctx->pc = 0x1a8dd4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a8dd8: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a8dd8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a8ddc: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a8ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a8de0: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a8de0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a8de4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a8de4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a8de8: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a8de8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a8dec: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a8decu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a8df0: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a8df0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a8df4: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a8df4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a8df8: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a8df8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a8dfc: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a8dfcu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a8e00: 0x2aea824  and         $s5, $s5, $t6
    ctx->pc = 0x1a8e00u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 14));
    // 0x1a8e04: 0x2ac7825  or          $t7, $s5, $t4
    ctx->pc = 0x1a8e04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) | GPR_U64(ctx, 12));
    // 0x1a8e08: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x1A8E08u;
    {
        const bool branch_taken_0x1a8e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E08u;
        // 0x1a8e0c: 0xae4f000c  sw          $t7, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e08) {
            ctx->pc = 0x1A8D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d28;
        }
    }
    ctx->pc = 0x1A8E10u;
label_1a8e10:
    // 0x1a8e10: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a8e10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a8e14: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x1a8e14u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a8e18: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a8e18u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a8e1c: 0x928e0001  lbu         $t6, 0x1($s4)
    ctx->pc = 0x1a8e1cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a8e20: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a8e20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8e24: 0x928c0003  lbu         $t4, 0x3($s4)
    ctx->pc = 0x1a8e24u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1a8e28: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a8e28u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a8e2c: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a8e2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a8e30: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a8e30u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a8e34: 0x928d0002  lbu         $t5, 0x2($s4)
    ctx->pc = 0x1a8e34u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a8e38: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a8e38u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a8e3c: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a8e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a8e40: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a8e40u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a8e44: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a8e44u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a8e48: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a8e48u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a8e4c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a8e4cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a8e50: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a8e50u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a8e54: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a8e54u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a8e58: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a8e58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a8e5c: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a8e5cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a8e60: 0x2aea824  and         $s5, $s5, $t6
    ctx->pc = 0x1a8e60u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 14));
    // 0x1a8e64: 0x2ac7825  or          $t7, $s5, $t4
    ctx->pc = 0x1a8e64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) | GPR_U64(ctx, 12));
    // 0x1a8e68: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x1A8E68u;
    {
        const bool branch_taken_0x1a8e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E68u;
        // 0x1a8e6c: 0xae4f0010  sw          $t7, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e68) {
            ctx->pc = 0x1A8D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d28;
        }
    }
    ctx->pc = 0x1A8E70u;
label_1a8e70:
    // 0x1a8e70: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a8e70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a8e74: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x1a8e74u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a8e78: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a8e78u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a8e7c: 0x928e0001  lbu         $t6, 0x1($s4)
    ctx->pc = 0x1a8e7cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a8e80: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a8e80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8e84: 0x928c0003  lbu         $t4, 0x3($s4)
    ctx->pc = 0x1a8e84u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1a8e88: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a8e88u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a8e8c: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a8e8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a8e90: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a8e90u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a8e94: 0x928d0002  lbu         $t5, 0x2($s4)
    ctx->pc = 0x1a8e94u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a8e98: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a8e98u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a8e9c: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a8e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a8ea0: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a8ea0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a8ea4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a8ea4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a8ea8: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a8ea8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a8eac: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a8eacu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a8eb0: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a8eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a8eb4: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a8eb4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a8eb8: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a8eb8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a8ebc: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a8ebcu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a8ec0: 0x2aea824  and         $s5, $s5, $t6
    ctx->pc = 0x1a8ec0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 14));
    // 0x1a8ec4: 0x2ac7825  or          $t7, $s5, $t4
    ctx->pc = 0x1a8ec4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) | GPR_U64(ctx, 12));
label_1a8ec8:
    // 0x1a8ec8: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x1A8EC8u;
    {
        const bool branch_taken_0x1a8ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8EC8u;
        // 0x1a8ecc: 0xae4f0014  sw          $t7, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8ec8) {
            ctx->pc = 0x1A8D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d28;
        }
    }
    ctx->pc = 0x1A8ED0u;
label_1a8ed0:
    // 0x1a8ed0: 0x928e0000  lbu         $t6, 0x0($s4)
    ctx->pc = 0x1a8ed0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a8ed4: 0x240cff00  addiu       $t4, $zero, -0x100
    ctx->pc = 0x1a8ed4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a8ed8: 0x928f0001  lbu         $t7, 0x1($s4)
    ctx->pc = 0x1a8ed8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a8edc: 0x2aca824  and         $s5, $s5, $t4
    ctx->pc = 0x1a8edcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 12));
    // 0x1a8ee0: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x1a8ee0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8ee4: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a8ee4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a8ee8: 0x352900ff  ori         $t1, $t1, 0xFF
    ctx->pc = 0x1a8ee8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)255);
    // 0x1a8eec: 0x928e0002  lbu         $t6, 0x2($s4)
    ctx->pc = 0x1a8eecu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a8ef0: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8ef4: 0x2a9a824  and         $s5, $s5, $t1
    ctx->pc = 0x1a8ef4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 9));
    // 0x1a8ef8: 0x3c0aff00  lui         $t2, 0xFF00
    ctx->pc = 0x1a8ef8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65280 << 16));
    // 0x1a8efc: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x1a8efcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a8f00: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x1a8f00u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x1a8f04: 0x928f0003  lbu         $t7, 0x3($s4)
    ctx->pc = 0x1a8f04u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1a8f08: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a8f08u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a8f0c: 0x2aaa824  and         $s5, $s5, $t2
    ctx->pc = 0x1a8f0cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 10));
    // 0x1a8f10: 0x3c0b00ff  lui         $t3, 0xFF
    ctx->pc = 0x1a8f10u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)255 << 16));
    // 0x1a8f14: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a8f14u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a8f18: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x1a8f18u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x1a8f1c: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a8f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a8f20: 0x2aba824  and         $s5, $s5, $t3
    ctx->pc = 0x1a8f20u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 11));
    // 0x1a8f24: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1a8f24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1a8f28: 0x2af7025  or          $t6, $s5, $t7
    ctx->pc = 0x1a8f28u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a8f2c: 0x2ccb024  and         $s6, $s6, $t4
    ctx->pc = 0x1a8f2cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 12));
    // 0x1a8f30: 0xae4e000c  sw          $t6, 0xC($s2)
    ctx->pc = 0x1a8f30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 14));
    // 0x1a8f34: 0x2ecb824  and         $s7, $s7, $t4
    ctx->pc = 0x1a8f34u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 12));
    // 0x1a8f38: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x1a8f38u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a8f3c: 0x928f0001  lbu         $t7, 0x1($s4)
    ctx->pc = 0x1a8f3cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a8f40: 0x2cdb025  or          $s6, $s6, $t5
    ctx->pc = 0x1a8f40u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 13));
    // 0x1a8f44: 0x928e0002  lbu         $t6, 0x2($s4)
    ctx->pc = 0x1a8f44u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a8f48: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8f48u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8f4c: 0x2c9b024  and         $s6, $s6, $t1
    ctx->pc = 0x1a8f4cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x1a8f50: 0x2cfb025  or          $s6, $s6, $t7
    ctx->pc = 0x1a8f50u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
    // 0x1a8f54: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a8f54u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a8f58: 0x928f0003  lbu         $t7, 0x3($s4)
    ctx->pc = 0x1a8f58u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1a8f5c: 0x2cab024  and         $s6, $s6, $t2
    ctx->pc = 0x1a8f5cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 10));
    // 0x1a8f60: 0x2ceb025  or          $s6, $s6, $t6
    ctx->pc = 0x1a8f60u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 14));
    // 0x1a8f64: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a8f64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a8f68: 0x2cbb024  and         $s6, $s6, $t3
    ctx->pc = 0x1a8f68u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 11));
    // 0x1a8f6c: 0x2cf7025  or          $t6, $s6, $t7
    ctx->pc = 0x1a8f6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
    // 0x1a8f70: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1a8f70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1a8f74: 0xae4e0010  sw          $t6, 0x10($s2)
    ctx->pc = 0x1a8f74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 14));
    // 0x1a8f78: 0x928c0000  lbu         $t4, 0x0($s4)
    ctx->pc = 0x1a8f78u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a8f7c: 0x928f0001  lbu         $t7, 0x1($s4)
    ctx->pc = 0x1a8f7cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a8f80: 0x2ecb825  or          $s7, $s7, $t4
    ctx->pc = 0x1a8f80u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 12));
    // 0x1a8f84: 0x928d0002  lbu         $t5, 0x2($s4)
    ctx->pc = 0x1a8f84u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a8f88: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8f88u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8f8c: 0x928e0003  lbu         $t6, 0x3($s4)
    ctx->pc = 0x1a8f8cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1a8f90: 0x2e9b824  and         $s7, $s7, $t1
    ctx->pc = 0x1a8f90u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 9));
    // 0x1a8f94: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a8f94u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a8f98: 0x2efb825  or          $s7, $s7, $t7
    ctx->pc = 0x1a8f98u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 15));
    // 0x1a8f9c: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x1a8f9cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x1a8fa0: 0x2eab824  and         $s7, $s7, $t2
    ctx->pc = 0x1a8fa0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 10));
    // 0x1a8fa4: 0x2edb825  or          $s7, $s7, $t5
    ctx->pc = 0x1a8fa4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 13));
    // 0x1a8fa8: 0x2ebb824  and         $s7, $s7, $t3
    ctx->pc = 0x1a8fa8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 11));
    // 0x1a8fac: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1A8FACu;
    {
        const bool branch_taken_0x1a8fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8FACu;
        // 0x1a8fb0: 0x2ee7825  or          $t7, $s7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 23) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8fac) {
            ctx->pc = 0x1A8EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8ec8;
        }
    }
    ctx->pc = 0x1A8FB4u;
label_1a8fb4:
    // 0x1a8fb4: 0x928f0001  lbu         $t7, 0x1($s4)
    ctx->pc = 0x1a8fb4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a8fb8: 0x928e0000  lbu         $t6, 0x0($s4)
    ctx->pc = 0x1a8fb8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a8fbc: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8fc0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a8fc0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a8fc4: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
    ctx->pc = 0x1A8FC4u;
    {
        const bool branch_taken_0x1a8fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8FC4u;
        // 0x1a8fc8: 0xa64e0018  sh          $t6, 0x18($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 24), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8fc4) {
            ctx->pc = 0x1A8D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d28;
        }
    }
    ctx->pc = 0x1A8FCCu;
label_1a8fcc:
    // 0x1a8fcc: 0x928f0001  lbu         $t7, 0x1($s4)
    ctx->pc = 0x1a8fccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a8fd0: 0x928e0000  lbu         $t6, 0x0($s4)
    ctx->pc = 0x1a8fd0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a8fd4: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8fd8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a8fd8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a8fdc: 0x1000ff52  b           . + 4 + (-0xAE << 2)
    ctx->pc = 0x1A8FDCu;
    {
        const bool branch_taken_0x1a8fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8FDCu;
        // 0x1a8fe0: 0xa64e001a  sh          $t6, 0x1A($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 26), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8fdc) {
            ctx->pc = 0x1A8D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d28;
        }
    }
    ctx->pc = 0x1A8FE4u;
label_1a8fe4:
    // 0x1a8fe4: 0x928f0001  lbu         $t7, 0x1($s4)
    ctx->pc = 0x1a8fe4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a8fe8: 0x928e0000  lbu         $t6, 0x0($s4)
    ctx->pc = 0x1a8fe8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a8fec: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8fecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8ff0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a8ff0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a8ff4: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    ctx->pc = 0x1A8FF4u;
    {
        const bool branch_taken_0x1a8ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8FF4u;
        // 0x1a8ff8: 0xa64e001c  sh          $t6, 0x1C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8ff4) {
            ctx->pc = 0x1A8D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d28;
        }
    }
    ctx->pc = 0x1A8FFCu;
label_1a8ffc:
    // 0x1a8ffc: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1A8FFCu;
    {
        const bool branch_taken_0x1a8ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8FFCu;
        // 0x1a9000: 0x240cff00  addiu       $t4, $zero, -0x100 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8ffc) {
            ctx->pc = 0x1A90E4u;
            goto label_1a90e4;
        }
    }
    ctx->pc = 0x1A9004u;
    // 0x1a9004: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a9004u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9008: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a9008u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a900c: 0x2aca824  and         $s5, $s5, $t4
    ctx->pc = 0x1a900cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 12));
    // 0x1a9010: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x1a9010u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9014: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a9014u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a9018: 0x352900ff  ori         $t1, $t1, 0xFF
    ctx->pc = 0x1a9018u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)255);
    // 0x1a901c: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a901cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a9020: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a9020u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a9024: 0x2a9a824  and         $s5, $s5, $t1
    ctx->pc = 0x1a9024u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 9));
    // 0x1a9028: 0x3c0aff00  lui         $t2, 0xFF00
    ctx->pc = 0x1a9028u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65280 << 16));
    // 0x1a902c: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x1a902cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a9030: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x1a9030u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x1a9034: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a9034u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a9038: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a9038u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a903c: 0x2aaa824  and         $s5, $s5, $t2
    ctx->pc = 0x1a903cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 10));
    // 0x1a9040: 0x3c0b00ff  lui         $t3, 0xFF
    ctx->pc = 0x1a9040u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)255 << 16));
    // 0x1a9044: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a9044u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a9048: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x1a9048u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x1a904c: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a904cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a9050: 0x2aba824  and         $s5, $s5, $t3
    ctx->pc = 0x1a9050u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 11));
    // 0x1a9054: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a9054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a9058: 0x2af7025  or          $t6, $s5, $t7
    ctx->pc = 0x1a9058u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a905c: 0x2ccb024  and         $s6, $s6, $t4
    ctx->pc = 0x1a905cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 12));
    // 0x1a9060: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x1a9060u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x1a9064: 0x2ecb824  and         $s7, $s7, $t4
    ctx->pc = 0x1a9064u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 12));
    // 0x1a9068: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a9068u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a906c: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a906cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9070: 0x2cdb025  or          $s6, $s6, $t5
    ctx->pc = 0x1a9070u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 13));
    // 0x1a9074: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a9074u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a9078: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a9078u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a907c: 0x2c9b024  and         $s6, $s6, $t1
    ctx->pc = 0x1a907cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x1a9080: 0x2cfb025  or          $s6, $s6, $t7
    ctx->pc = 0x1a9080u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
    // 0x1a9084: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a9084u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a9088: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a9088u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a908c: 0x2cab024  and         $s6, $s6, $t2
    ctx->pc = 0x1a908cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 10));
    // 0x1a9090: 0x2ceb025  or          $s6, $s6, $t6
    ctx->pc = 0x1a9090u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 14));
    // 0x1a9094: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a9094u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a9098: 0x2cbb024  and         $s6, $s6, $t3
    ctx->pc = 0x1a9098u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 11));
    // 0x1a909c: 0x2cf7025  or          $t6, $s6, $t7
    ctx->pc = 0x1a909cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
    // 0x1a90a0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a90a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a90a4: 0xae4e0004  sw          $t6, 0x4($s2)
    ctx->pc = 0x1a90a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 14));
    // 0x1a90a8: 0x904c0000  lbu         $t4, 0x0($v0)
    ctx->pc = 0x1a90a8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a90ac: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a90acu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a90b0: 0x2ecb825  or          $s7, $s7, $t4
    ctx->pc = 0x1a90b0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 12));
    // 0x1a90b4: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a90b4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a90b8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a90b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a90bc: 0x904e0003  lbu         $t6, 0x3($v0)
    ctx->pc = 0x1a90bcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a90c0: 0x2e9b824  and         $s7, $s7, $t1
    ctx->pc = 0x1a90c0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 9));
    // 0x1a90c4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a90c4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a90c8: 0x2efb825  or          $s7, $s7, $t7
    ctx->pc = 0x1a90c8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 15));
    // 0x1a90cc: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x1a90ccu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x1a90d0: 0x2eab824  and         $s7, $s7, $t2
    ctx->pc = 0x1a90d0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 10));
    // 0x1a90d4: 0x2edb825  or          $s7, $s7, $t5
    ctx->pc = 0x1a90d4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 13));
    // 0x1a90d8: 0x2ebb824  and         $s7, $s7, $t3
    ctx->pc = 0x1a90d8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 11));
    // 0x1a90dc: 0x2ee7825  or          $t7, $s7, $t6
    ctx->pc = 0x1a90dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 23) | GPR_U64(ctx, 14));
    // 0x1a90e0: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x1a90e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_1a90e4:
    // 0x1a90e4: 0x2648001c  addiu       $t0, $s2, 0x1C
    ctx->pc = 0x1a90e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x1a90e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a90e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a90ec: 0x26460018  addiu       $a2, $s2, 0x18
    ctx->pc = 0x1a90ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x1a90f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a90f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a90f4: 0x2647001a  addiu       $a3, $s2, 0x1A
    ctx->pc = 0x1a90f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 26));
    // 0x1a90f8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1a90f8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a90fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a90fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9100: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a9100u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a9104: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1a9104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9108: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1a9108u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a910c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1a910cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9110: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1a9110u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a9114: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1a9114u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a9118: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a9118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a911c: 0x806b202  j           func_1AC808
    ctx->pc = 0x1A911Cu;
    ctx->pc = 0x1A9120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A911Cu;
    // 0x1a9120: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC808u;
    sub_001AC808_0x1ac808(rdram, ctx, runtime); return;
    ctx->pc = 0x1A9124u;
label_1a9124:
    // 0x1a9124: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a9124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a9128: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x1a9128u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a912c: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a912cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a9130: 0x928e0001  lbu         $t6, 0x1($s4)
    ctx->pc = 0x1a9130u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a9134: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a9134u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9138: 0x928c0003  lbu         $t4, 0x3($s4)
    ctx->pc = 0x1a9138u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1a913c: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a913cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a9140: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a9140u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a9144: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a9144u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a9148: 0x928d0002  lbu         $t5, 0x2($s4)
    ctx->pc = 0x1a9148u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a914c: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a914cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a9150: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a9150u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a9154: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a9154u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a9158: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a9158u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a915c: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a915cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a9160: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a9160u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a9164: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a9164u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a9168: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a9168u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a916c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a916cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a9170: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a9170u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a9174: 0x2aea824  and         $s5, $s5, $t6
    ctx->pc = 0x1a9174u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 14));
    // 0x1a9178: 0x2ac7825  or          $t7, $s5, $t4
    ctx->pc = 0x1a9178u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) | GPR_U64(ctx, 12));
    // 0x1a917c: 0x1000feea  b           . + 4 + (-0x116 << 2)
    ctx->pc = 0x1A917Cu;
    {
        const bool branch_taken_0x1a917c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A917Cu;
        // 0x1a9180: 0xae4f0000  sw          $t7, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a917c) {
            ctx->pc = 0x1A8D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d28;
        }
    }
    ctx->pc = 0x1A9184u;
label_1a9184:
    // 0x1a9184: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a9184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a9188: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x1a9188u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a918c: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a918cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a9190: 0x928e0001  lbu         $t6, 0x1($s4)
    ctx->pc = 0x1a9190u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a9194: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a9194u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9198: 0x928c0003  lbu         $t4, 0x3($s4)
    ctx->pc = 0x1a9198u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1a919c: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a919cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a91a0: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a91a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a91a4: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a91a4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a91a8: 0x928d0002  lbu         $t5, 0x2($s4)
    ctx->pc = 0x1a91a8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a91ac: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a91acu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a91b0: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a91b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a91b4: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a91b4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a91b8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a91b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a91bc: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a91bcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a91c0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a91c0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a91c4: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a91c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a91c8: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a91c8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a91cc: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a91ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a91d0: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a91d0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a91d4: 0x2aea824  and         $s5, $s5, $t6
    ctx->pc = 0x1a91d4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 14));
    // 0x1a91d8: 0x2ac7825  or          $t7, $s5, $t4
    ctx->pc = 0x1a91d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) | GPR_U64(ctx, 12));
    // 0x1a91dc: 0x1000fed2  b           . + 4 + (-0x12E << 2)
    ctx->pc = 0x1A91DCu;
    {
        const bool branch_taken_0x1a91dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A91E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91DCu;
        // 0x1a91e0: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a91dc) {
            ctx->pc = 0x1A8D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d28;
        }
    }
    ctx->pc = 0x1A91E4u;
label_1a91e4:
    // 0x1a91e4: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a91e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a91e8: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x1a91e8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a91ec: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a91ecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a91f0: 0x928e0001  lbu         $t6, 0x1($s4)
    ctx->pc = 0x1a91f0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a91f4: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a91f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a91f8: 0x928c0003  lbu         $t4, 0x3($s4)
    ctx->pc = 0x1a91f8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1a91fc: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a91fcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a9200: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a9200u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a9204: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a9204u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a9208: 0x928d0002  lbu         $t5, 0x2($s4)
    ctx->pc = 0x1a9208u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a920c: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a920cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a9210: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a9210u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a9214: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a9214u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a9218: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a9218u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a921c: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a921cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a9220: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a9220u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a9224: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a9224u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a9228: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a9228u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a922c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a922cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a9230: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a9230u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a9234: 0x2aea824  and         $s5, $s5, $t6
    ctx->pc = 0x1a9234u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 14));
    // 0x1a9238: 0x1000feba  b           . + 4 + (-0x146 << 2)
    ctx->pc = 0x1A9238u;
    {
        const bool branch_taken_0x1a9238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9238u;
        // 0x1a923c: 0x2ac7825  or          $t7, $s5, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) | GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9238) {
            ctx->pc = 0x1A8D24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d24;
        }
    }
    ctx->pc = 0x1A9240u;
label_1a9240:
    // 0x1a9240: 0x928e0000  lbu         $t6, 0x0($s4)
    ctx->pc = 0x1a9240u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a9244: 0x240cff00  addiu       $t4, $zero, -0x100
    ctx->pc = 0x1a9244u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a9248: 0x928f0001  lbu         $t7, 0x1($s4)
    ctx->pc = 0x1a9248u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a924c: 0x2aca824  and         $s5, $s5, $t4
    ctx->pc = 0x1a924cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 12));
    // 0x1a9250: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x1a9250u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9254: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a9254u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a9258: 0x352900ff  ori         $t1, $t1, 0xFF
    ctx->pc = 0x1a9258u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)255);
    // 0x1a925c: 0x928e0002  lbu         $t6, 0x2($s4)
    ctx->pc = 0x1a925cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a9260: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a9260u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a9264: 0x2a9a824  and         $s5, $s5, $t1
    ctx->pc = 0x1a9264u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 9));
    // 0x1a9268: 0x3c0aff00  lui         $t2, 0xFF00
    ctx->pc = 0x1a9268u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65280 << 16));
    // 0x1a926c: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x1a926cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a9270: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x1a9270u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x1a9274: 0x928f0003  lbu         $t7, 0x3($s4)
    ctx->pc = 0x1a9274u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1a9278: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a9278u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a927c: 0x2aaa824  and         $s5, $s5, $t2
    ctx->pc = 0x1a927cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 10));
    // 0x1a9280: 0x3c0b00ff  lui         $t3, 0xFF
    ctx->pc = 0x1a9280u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)255 << 16));
    // 0x1a9284: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a9284u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a9288: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x1a9288u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x1a928c: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a928cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a9290: 0x2aba824  and         $s5, $s5, $t3
    ctx->pc = 0x1a9290u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 11));
    // 0x1a9294: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1a9294u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1a9298: 0x2af7025  or          $t6, $s5, $t7
    ctx->pc = 0x1a9298u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a929c: 0x2ccb024  and         $s6, $s6, $t4
    ctx->pc = 0x1a929cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 12));
    // 0x1a92a0: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x1a92a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x1a92a4: 0x2ecb824  and         $s7, $s7, $t4
    ctx->pc = 0x1a92a4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 12));
    // 0x1a92a8: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x1a92a8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a92ac: 0x928f0001  lbu         $t7, 0x1($s4)
    ctx->pc = 0x1a92acu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a92b0: 0x2cdb025  or          $s6, $s6, $t5
    ctx->pc = 0x1a92b0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 13));
    // 0x1a92b4: 0x928e0002  lbu         $t6, 0x2($s4)
    ctx->pc = 0x1a92b4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a92b8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a92b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a92bc: 0x2c9b024  and         $s6, $s6, $t1
    ctx->pc = 0x1a92bcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x1a92c0: 0x2cfb025  or          $s6, $s6, $t7
    ctx->pc = 0x1a92c0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
    // 0x1a92c4: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a92c4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a92c8: 0x928f0003  lbu         $t7, 0x3($s4)
    ctx->pc = 0x1a92c8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1a92cc: 0x2cab024  and         $s6, $s6, $t2
    ctx->pc = 0x1a92ccu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 10));
    // 0x1a92d0: 0x2ceb025  or          $s6, $s6, $t6
    ctx->pc = 0x1a92d0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 14));
    // 0x1a92d4: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a92d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a92d8: 0x2cbb024  and         $s6, $s6, $t3
    ctx->pc = 0x1a92d8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 11));
    // 0x1a92dc: 0x2cf7025  or          $t6, $s6, $t7
    ctx->pc = 0x1a92dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
    // 0x1a92e0: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1a92e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1a92e4: 0xae4e0004  sw          $t6, 0x4($s2)
    ctx->pc = 0x1a92e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 14));
    // 0x1a92e8: 0x928c0000  lbu         $t4, 0x0($s4)
    ctx->pc = 0x1a92e8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a92ec: 0x928f0001  lbu         $t7, 0x1($s4)
    ctx->pc = 0x1a92ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a92f0: 0x2ecb825  or          $s7, $s7, $t4
    ctx->pc = 0x1a92f0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 12));
    // 0x1a92f4: 0x928d0002  lbu         $t5, 0x2($s4)
    ctx->pc = 0x1a92f4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a92f8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a92f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a92fc: 0x1000fe81  b           . + 4 + (-0x17F << 2)
    ctx->pc = 0x1A92FCu;
    {
        const bool branch_taken_0x1a92fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92FCu;
        // 0x1a9300: 0x928e0003  lbu         $t6, 0x3($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92fc) {
            ctx->pc = 0x1A8D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d04;
        }
    }
    ctx->pc = 0x1A9304u;
    // 0x1a9304: 0x0  nop
    ctx->pc = 0x1a9304u;
    // NOP
    ctx->pc = 0x1a9308u;
}
