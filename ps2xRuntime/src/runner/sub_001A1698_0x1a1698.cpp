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

// Function: sub_001A1698
// Address: 0x1a1698 - 0x1a1850
void sub_001A1698_0x1a1698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1698_0x1a1698");
#endif

    switch (ctx->pc) {
        case 0x1a16bcu: goto label_1a16bc;
        case 0x1a16d4u: goto label_1a16d4;
        case 0x1a1700u: goto label_1a1700;
        case 0x1a170cu: goto label_1a170c;
        case 0x1a173cu: goto label_1a173c;
        case 0x1a1784u: goto label_1a1784;
        case 0x1a17c0u: goto label_1a17c0;
        case 0x1a17e4u: goto label_1a17e4;
        case 0x1a1848u: goto label_1a1848;
        default: break;
    }

    ctx->pc = 0x1a1698u;

    // 0x1a1698: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1a1698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1a169c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a169cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a16a0: 0xfbbc0050  sqc2        $vf28, 0x50($sp)
    ctx->pc = 0x1a16a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1a16a4: 0xfbbd0060  sqc2        $vf29, 0x60($sp)
    ctx->pc = 0x1a16a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1a16a8: 0xfbbe0070  sqc2        $vf30, 0x70($sp)
    ctx->pc = 0x1a16a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1a16ac: 0xfbbf0080  sqc2        $vf31, 0x80($sp)
    ctx->pc = 0x1a16acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1a16b0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a16b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a16b4: 0xc068518  jal         func_1A1460
    ctx->pc = 0x1A16B4u;
    SET_GPR_U32(ctx, 31, 0x1A16BCu);
    ctx->pc = 0x1A16B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A16B4u;
    // 0x1a16b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1460u, 0x1A16B4u, 0x1A16BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A16BCu;
label_1a16bc:
    // 0x1a16bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1a16bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a16c0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1a16c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a16c4: 0x4501005e  bc1t        . + 4 + (0x5E << 2)
    ctx->pc = 0x1A16C4u;
    {
        const bool branch_taken_0x1a16c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A16C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16C4u;
        // 0x1a16c8: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16c4) {
            ctx->pc = 0x1A1840u;
            goto label_1a1840;
        }
    }
    ctx->pc = 0x1A16CCu;
    // 0x1a16cc: 0x27af0010  addiu       $t7, $sp, 0x10
    ctx->pc = 0x1a16ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a16d0: 0x240e000f  addiu       $t6, $zero, 0xF
    ctx->pc = 0x1a16d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1a16d4:
    // 0x1a16d4: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1a16d4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1a16d8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1a16d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1a16dc: 0x0  nop
    ctx->pc = 0x1a16dcu;
    // NOP
    // 0x1a16e0: 0x0  nop
    ctx->pc = 0x1a16e0u;
    // NOP
    // 0x1a16e4: 0x0  nop
    ctx->pc = 0x1a16e4u;
    // NOP
    // 0x1a16e8: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A16E8u;
    {
        const bool branch_taken_0x1a16e8 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1A16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16E8u;
        // 0x1a16ec: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16e8) {
            ctx->pc = 0x1A16D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a16d4;
        }
    }
    ctx->pc = 0x1A16F0u;
    // 0x1a16f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a16f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a16f4: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x1a16f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a16f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a16f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a16fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a16fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1a1700:
    // 0x1a1700: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a1700u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1704: 0x248d0010  addiu       $t5, $a0, 0x10
    ctx->pc = 0x1a1704u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1a1708: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x1a1708u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1a170c:
    // 0x1a170c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a170cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a1710: 0x8d2b0000  lw          $t3, 0x0($t1)
    ctx->pc = 0x1a1710u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1a1714: 0x25efb984  addiu       $t7, $t7, -0x467C
    ctx->pc = 0x1a1714u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949252));
    // 0x1a1718: 0x11670002  beq         $t3, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A1718u;
    {
        const bool branch_taken_0x1a1718 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 7));
        ctx->pc = 0x1A171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1718u;
        // 0x1a171c: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1718) {
            ctx->pc = 0x1A1724u;
            goto label_1a1724;
        }
    }
    ctx->pc = 0x1A1720u;
    // 0x1a1720: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1a1720u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1a1724:
    // 0x1a1724: 0x1940000d  blez        $t2, . + 4 + (0xD << 2)
    ctx->pc = 0x1A1724u;
    {
        const bool branch_taken_0x1a1724 = (GPR_S64(ctx, 10) <= 0);
        ctx->pc = 0x1A1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1724u;
        // 0x1a1728: 0xb7900  sll         $t7, $t3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1724) {
            ctx->pc = 0x1A175Cu;
            goto label_1a175c;
        }
    }
    ctx->pc = 0x1A172Cu;
    // 0x1a172c: 0x24ae0010  addiu       $t6, $a1, 0x10
    ctx->pc = 0x1a172cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1a1730: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1a1730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1a1734: 0x140602d  daddu       $t4, $t2, $zero
    ctx->pc = 0x1a1734u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1738: 0x25ef0050  addiu       $t7, $t7, 0x50
    ctx->pc = 0x1a1738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
label_1a173c:
    // 0x1a173c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a173cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1740: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1a1740u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1a1744: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1a1744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1748: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1a1748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1a174c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a174cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a1750: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x1a1750u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x1a1754: 0x1580fff9  bnez        $t4, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A1754u;
    {
        const bool branch_taken_0x1a1754 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1754u;
        // 0x1a1758: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1754) {
            ctx->pc = 0x1A173Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a173c;
        }
    }
    ctx->pc = 0x1A175Cu;
label_1a175c:
    // 0x1a175c: 0xe5a20000  swc1        $f2, 0x0($t5)
    ctx->pc = 0x1a175cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
    // 0x1a1760: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1a1760u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1a1764: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1a1764u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1a1768: 0x294f0004  slti        $t7, $t2, 0x4
    ctx->pc = 0x1a1768u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a176c: 0x15e0ffe7  bnez        $t7, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1A176Cu;
    {
        const bool branch_taken_0x1a176c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A176Cu;
        // 0x1a1770: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a176c) {
            ctx->pc = 0x1A170Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a170c;
        }
    }
    ctx->pc = 0x1A1774u;
    // 0x1a1774: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x1a1774u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a1778: 0x24690040  addiu       $t1, $v1, 0x40
    ctx->pc = 0x1a1778u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1a177c: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x1a177cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1a1780: 0x27a8000c  addiu       $t0, $sp, 0xC
    ctx->pc = 0x1a1780u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_1a1784:
    // 0x1a1784: 0x254c0001  addiu       $t4, $t2, 0x1
    ctx->pc = 0x1a1784u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1a1788: 0x8d0b0000  lw          $t3, 0x0($t0)
    ctx->pc = 0x1a1788u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1a178c: 0x298f0004  slti        $t7, $t4, 0x4
    ctx->pc = 0x1a178cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a1790: 0x11e0002d  beqz        $t7, . + 4 + (0x2D << 2)
    ctx->pc = 0x1A1790u;
    {
        const bool branch_taken_0x1a1790 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1790u;
        // 0x1a1794: 0xc5220000  lwc1        $f2, 0x0($t1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1790) {
            ctx->pc = 0x1A1848u;
            goto label_1a1848;
        }
    }
    ctx->pc = 0x1A1798u;
    // 0x1a1798: 0xb7900  sll         $t7, $t3, 4
    ctx->pc = 0x1a1798u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1a179c: 0xc7100  sll         $t6, $t4, 4
    ctx->pc = 0x1a179cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1a17a0: 0xc6880  sll         $t5, $t4, 2
    ctx->pc = 0x1a17a0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1a17a4: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1a17a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1a17a8: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1a17a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1a17ac: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x1a17acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
    // 0x1a17b0: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x1a17b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
    // 0x1a17b4: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x1a17b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x1a17b8: 0x25ad0050  addiu       $t5, $t5, 0x50
    ctx->pc = 0x1a17b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 80));
    // 0x1a17bc: 0xb5880  sll         $t3, $t3, 2
    ctx->pc = 0x1a17bcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
label_1a17c0:
    // 0x1a17c0: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1a17c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a17c4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1a17c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1a17c8: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1a17c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a17cc: 0x298f0004  slti        $t7, $t4, 0x4
    ctx->pc = 0x1a17ccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a17d0: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1a17d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1a17d4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a17d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a17d8: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x1a17d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x1a17dc: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A17DCu;
    {
        const bool branch_taken_0x1a17dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A17E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A17DCu;
        // 0x1a17e0: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a17dc) {
            ctx->pc = 0x1A17C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a17c0;
        }
    }
    ctx->pc = 0x1A17E4u;
label_1a17e4:
    // 0x1a17e4: 0x16a7821  addu        $t7, $t3, $t2
    ctx->pc = 0x1a17e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1a17e8: 0x2508fffc  addiu       $t0, $t0, -0x4
    ctx->pc = 0x1a17e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x1a17ec: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1a17ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1a17f0: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1a17f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1a17f4: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1a17f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1a17f8: 0xc5e00050  lwc1        $f0, 0x50($t7)
    ctx->pc = 0x1a17f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a17fc: 0x0  nop
    ctx->pc = 0x1a17fcu;
    // NOP
    // 0x1a1800: 0x0  nop
    ctx->pc = 0x1a1800u;
    // NOP
    // 0x1a1804: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x1a1804u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1a1808: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x1a1808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1a180c: 0x541ffdd  bgez        $t2, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1A180Cu;
    {
        const bool branch_taken_0x1a180c = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x1A1810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A180Cu;
        // 0x1a1810: 0x2529fff0  addiu       $t1, $t1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a180c) {
            ctx->pc = 0x1A1784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1784;
        }
    }
    ctx->pc = 0x1A1814u;
    // 0x1a1814: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a1814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a1818: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1a1818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1a181c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1a181cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1a1820: 0x28ef0004  slti        $t7, $a3, 0x4
    ctx->pc = 0x1a1820u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a1824: 0x15e0ffb6  bnez        $t7, . + 4 + (-0x4A << 2)
    ctx->pc = 0x1A1824u;
    {
        const bool branch_taken_0x1a1824 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1824u;
        // 0x1a1828: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1824) {
            ctx->pc = 0x1A1700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1700;
        }
    }
    ctx->pc = 0x1A182Cu;
    // 0x1a182c: 0xdbbc0010  lqc2        $vf28, 0x10($sp)
    ctx->pc = 0x1a182cu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1830: 0xdbbd0020  lqc2        $vf29, 0x20($sp)
    ctx->pc = 0x1a1830u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a1834: 0xdbbe0030  lqc2        $vf30, 0x30($sp)
    ctx->pc = 0x1a1834u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a1838: 0xdbbf0040  lqc2        $vf31, 0x40($sp)
    ctx->pc = 0x1a1838u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a183c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a183cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1a1840:
    // 0x1a1840: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1840u;
        // 0x1a1844: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1848u;
label_1a1848:
    // 0x1a1848: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1A1848u;
    {
        const bool branch_taken_0x1a1848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1848u;
        // 0x1a184c: 0xb5880  sll         $t3, $t3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1848) {
            ctx->pc = 0x1A17E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a17e4;
        }
    }
    ctx->pc = 0x1A1850u;
}
