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

// Function: sub_00209320
// Address: 0x209320 - 0x209528
void sub_00209320_0x209320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209320_0x209320");
#endif

    switch (ctx->pc) {
        case 0x20937cu: goto label_20937c;
        case 0x209398u: goto label_209398;
        case 0x2093d8u: goto label_2093d8;
        case 0x2093f0u: goto label_2093f0;
        case 0x209464u: goto label_209464;
        case 0x2094e8u: goto label_2094e8;
        default: break;
    }

    ctx->pc = 0x209320u;

    // 0x209320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x209320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x209324: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x209324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x209328: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x209328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x20932c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x20932cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x209330: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x209330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209334: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x209334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x209338: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x209338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x20933c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x20933cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x209340: 0x8cb30010  lw          $s3, 0x10($a1)
    ctx->pc = 0x209340u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x209344: 0x8cd20010  lw          $s2, 0x10($a2)
    ctx->pc = 0x209344u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x209348: 0x272782a  slt         $t7, $s3, $s2
    ctx->pc = 0x209348u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x20934c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x20934Cu;
    {
        const bool branch_taken_0x20934c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x209350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20934Cu;
        // 0x209350: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20934c) {
            ctx->pc = 0x209364u;
            goto label_209364;
        }
    }
    ctx->pc = 0x209354u;
    // 0x209354: 0x8cd30010  lw          $s3, 0x10($a2)
    ctx->pc = 0x209354u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x209358: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x209358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20935c: 0x8cb20010  lw          $s2, 0x10($a1)
    ctx->pc = 0x20935cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x209360: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x209360u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_209364:
    // 0x209364: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x209364u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x209368: 0x2728821  addu        $s1, $s3, $s2
    ctx->pc = 0x209368u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x20936c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x20936cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x209370: 0x1f1782a  slt         $t7, $t7, $s1
    ctx->pc = 0x209370u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x209374: 0xc0823a6  jal         func_208E98
    ctx->pc = 0x209374u;
    SET_GPR_U32(ctx, 31, 0x20937Cu);
    ctx->pc = 0x209378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209374u;
    // 0x209378: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E98u, 0x209374u, 0x20937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20937Cu;
label_20937c:
    // 0x20937c: 0x24580014  addiu       $t8, $v0, 0x14
    ctx->pc = 0x20937cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x209380: 0x11c880  sll         $t9, $s1, 2
    ctx->pc = 0x209380u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x209384: 0x3191821  addu        $v1, $t8, $t9
    ctx->pc = 0x209384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x209388: 0x303782b  sltu        $t7, $t8, $v1
    ctx->pc = 0x209388u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20938c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x20938Cu;
    {
        const bool branch_taken_0x20938c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x209390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20938Cu;
        // 0x209390: 0x300482d  daddu       $t1, $t8, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20938c) {
            ctx->pc = 0x2093B4u;
            goto label_2093b4;
        }
    }
    ctx->pc = 0x209394u;
    // 0x209394: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x209394u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
label_209398:
    // 0x209398: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x209398u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x20939c: 0x123782b  sltu        $t7, $t1, $v1
    ctx->pc = 0x20939cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2093a0: 0x0  nop
    ctx->pc = 0x2093a0u;
    // NOP
    // 0x2093a4: 0x0  nop
    ctx->pc = 0x2093a4u;
    // NOP
    // 0x2093a8: 0x0  nop
    ctx->pc = 0x2093a8u;
    // NOP
    // 0x2093ac: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2093ACu;
    {
        const bool branch_taken_0x2093ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2093ac) {
            ctx->pc = 0x2093B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2093ACu;
            // 0x2093b0: 0xad200000  sw          $zero, 0x0($t1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209398;
        }
    }
    ctx->pc = 0x2093B4u;
label_2093b4:
    // 0x2093b4: 0x26860014  addiu       $a2, $s4, 0x14
    ctx->pc = 0x2093b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x2093b8: 0x26030014  addiu       $v1, $s0, 0x14
    ctx->pc = 0x2093b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x2093bc: 0x137880  sll         $t7, $s3, 2
    ctx->pc = 0x2093bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2093c0: 0x127080  sll         $t6, $s2, 2
    ctx->pc = 0x2093c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2093c4: 0xce8021  addu        $s0, $a2, $t6
    ctx->pc = 0x2093c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x2093c8: 0x6f2821  addu        $a1, $v1, $t7
    ctx->pc = 0x2093c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x2093cc: 0xd0782b  sltu        $t7, $a2, $s0
    ctx->pc = 0x2093ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2093d0: 0x11e0003e  beqz        $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x2093D0u;
    {
        const bool branch_taken_0x2093d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2093D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2093D0u;
        // 0x2093d4: 0x300202d  daddu       $a0, $t8, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2093d0) {
            ctx->pc = 0x2094CCu;
            goto label_2094cc;
        }
    }
    ctx->pc = 0x2093D8u;
label_2093d8:
    // 0x2093d8: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x2093d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2093dc: 0x31e7ffff  andi        $a3, $t7, 0xFFFF
    ctx->pc = 0x2093dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x2093e0: 0x10e00019  beqz        $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x2093E0u;
    {
        const bool branch_taken_0x2093e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2093E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2093E0u;
        // 0x2093e4: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2093e0) {
            ctx->pc = 0x209448u;
            goto label_209448;
        }
    }
    ctx->pc = 0x2093E8u;
    // 0x2093e8: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x2093e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2093ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2093ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2093f0:
    // 0x2093f0: 0x8d2f0000  lw          $t7, 0x0($t1)
    ctx->pc = 0x2093f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2093f4: 0x8d4d0000  lw          $t5, 0x0($t2)
    ctx->pc = 0x2093f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2093f8: 0x31eeffff  andi        $t6, $t7, 0xFFFF
    ctx->pc = 0x2093f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x2093fc: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x2093fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x209400: 0x1c77018  mult        $t6, $t6, $a3
    ctx->pc = 0x209400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x209404: 0xf7c02  srl         $t7, $t7, 16
    ctx->pc = 0x209404u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 16));
    // 0x209408: 0x71e77818  mult1       $t7, $t7, $a3
    ctx->pc = 0x209408u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x20940c: 0x31acffff  andi        $t4, $t5, 0xFFFF
    ctx->pc = 0x20940cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x209410: 0xd6c02  srl         $t5, $t5, 16
    ctx->pc = 0x209410u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 16));
    // 0x209414: 0x125582b  sltu        $t3, $t1, $a1
    ctx->pc = 0x209414u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x209418: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x209418u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x20941c: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x20941cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x209420: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x209420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x209424: 0xe4402  srl         $t0, $t6, 16
    ctx->pc = 0x209424u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 14), 16));
    // 0x209428: 0xa54e0000  sh          $t6, 0x0($t2)
    ctx->pc = 0x209428u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x20942c: 0x1e87821  addu        $t7, $t7, $t0
    ctx->pc = 0x20942cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x209430: 0xa54f0002  sh          $t7, 0x2($t2)
    ctx->pc = 0x209430u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 15));
    // 0x209434: 0xf4402  srl         $t0, $t7, 16
    ctx->pc = 0x209434u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 15), 16));
    // 0x209438: 0x1560ffed  bnez        $t3, . + 4 + (-0x13 << 2)
    ctx->pc = 0x209438u;
    {
        const bool branch_taken_0x209438 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x20943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209438u;
        // 0x20943c: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209438) {
            ctx->pc = 0x2093F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2093f0;
        }
    }
    ctx->pc = 0x209440u;
    // 0x209440: 0xad480000  sw          $t0, 0x0($t2)
    ctx->pc = 0x209440u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 8));
    // 0x209444: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x209444u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_209448:
    // 0x209448: 0xf3c02  srl         $a3, $t7, 16
    ctx->pc = 0x209448u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 15), 16));
    // 0x20944c: 0x10e0001b  beqz        $a3, . + 4 + (0x1B << 2)
    ctx->pc = 0x20944Cu;
    {
        const bool branch_taken_0x20944c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x209450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20944Cu;
        // 0x209450: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20944c) {
            ctx->pc = 0x2094BCu;
            goto label_2094bc;
        }
    }
    ctx->pc = 0x209454u;
    // 0x209454: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x209454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209458: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x209458u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20945c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20945cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209460: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x209460u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_209464:
    // 0x209464: 0x8d2d0000  lw          $t5, 0x0($t1)
    ctx->pc = 0x209464u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x209468: 0xb7402  srl         $t6, $t3, 16
    ctx->pc = 0x209468u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x20946c: 0xa54f0000  sh          $t7, 0x0($t2)
    ctx->pc = 0x20946cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x209470: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x209470u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x209474: 0x31afffff  andi        $t7, $t5, 0xFFFF
    ctx->pc = 0x209474u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x209478: 0x125602b  sltu        $t4, $t1, $a1
    ctx->pc = 0x209478u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x20947c: 0x1e77818  mult        $t7, $t7, $a3
    ctx->pc = 0x20947cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x209480: 0xd6c02  srl         $t5, $t5, 16
    ctx->pc = 0x209480u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 16));
    // 0x209484: 0x71a76818  mult1       $t5, $t5, $a3
    ctx->pc = 0x209484u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x209488: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x209488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x20948c: 0x1e87021  addu        $t6, $t7, $t0
    ctx->pc = 0x20948cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x209490: 0xa54e0002  sh          $t6, 0x2($t2)
    ctx->pc = 0x209490u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 14));
    // 0x209494: 0xe4402  srl         $t0, $t6, 16
    ctx->pc = 0x209494u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 14), 16));
    // 0x209498: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x209498u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x20949c: 0x8d4f0000  lw          $t7, 0x0($t2)
    ctx->pc = 0x20949cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2094a0: 0x31eeffff  andi        $t6, $t7, 0xFFFF
    ctx->pc = 0x2094a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x2094a4: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x2094a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094a8: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x2094a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x2094ac: 0x1a87821  addu        $t7, $t5, $t0
    ctx->pc = 0x2094acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
    // 0x2094b0: 0x1580ffec  bnez        $t4, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2094B0u;
    {
        const bool branch_taken_0x2094b0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x2094B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094B0u;
        // 0x2094b4: 0xf4402  srl         $t0, $t7, 16 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2094b0) {
            ctx->pc = 0x209464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209464;
        }
    }
    ctx->pc = 0x2094B8u;
    // 0x2094b8: 0xad4f0000  sw          $t7, 0x0($t2)
    ctx->pc = 0x2094b8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
label_2094bc:
    // 0x2094bc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2094bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2094c0: 0xd0782b  sltu        $t7, $a2, $s0
    ctx->pc = 0x2094c0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2094c4: 0x15e0ffc4  bnez        $t7, . + 4 + (-0x3C << 2)
    ctx->pc = 0x2094C4u;
    {
        const bool branch_taken_0x2094c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2094C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094C4u;
        // 0x2094c8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2094c4) {
            ctx->pc = 0x2093D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2093d8;
        }
    }
    ctx->pc = 0x2094CCu;
label_2094cc:
    // 0x2094cc: 0x1a20000c  blez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x2094CCu;
    {
        const bool branch_taken_0x2094cc = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x2094D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094CCu;
        // 0x2094d0: 0x3195021  addu        $t2, $t8, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2094cc) {
            ctx->pc = 0x209500u;
            goto label_209500;
        }
    }
    ctx->pc = 0x2094D4u;
    // 0x2094d4: 0x254afffc  addiu       $t2, $t2, -0x4
    ctx->pc = 0x2094d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967292));
    // 0x2094d8: 0x8d4f0000  lw          $t7, 0x0($t2)
    ctx->pc = 0x2094d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2094dc: 0x55e00009  bnel        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2094DCu;
    {
        const bool branch_taken_0x2094dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2094dc) {
            ctx->pc = 0x2094E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2094DCu;
            // 0x2094e0: 0xac510010  sw          $s1, 0x10($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209504u;
            goto label_209504;
        }
    }
    ctx->pc = 0x2094E4u;
    // 0x2094e4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2094e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2094e8:
    // 0x2094e8: 0x5a200006  blezl       $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2094E8u;
    {
        const bool branch_taken_0x2094e8 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x2094e8) {
            ctx->pc = 0x2094ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2094E8u;
            // 0x2094ec: 0xac510010  sw          $s1, 0x10($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209504u;
            goto label_209504;
        }
    }
    ctx->pc = 0x2094F0u;
    // 0x2094f0: 0x254afffc  addiu       $t2, $t2, -0x4
    ctx->pc = 0x2094f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967292));
    // 0x2094f4: 0x8d4f0000  lw          $t7, 0x0($t2)
    ctx->pc = 0x2094f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2094f8: 0x51e0fffb  beql        $t7, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2094F8u;
    {
        const bool branch_taken_0x2094f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2094f8) {
            ctx->pc = 0x2094FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2094F8u;
            // 0x2094fc: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2094E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2094e8;
        }
    }
    ctx->pc = 0x209500u;
label_209500:
    // 0x209500: 0xac510010  sw          $s1, 0x10($v0)
    ctx->pc = 0x209500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
label_209504:
    // 0x209504: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x209504u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209508: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x209508u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20950c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x20950cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209510: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x209510u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x209514: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x209514u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209518: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x209518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x20951c: 0x3e00008  jr          $ra
    ctx->pc = 0x20951Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20951Cu;
        // 0x209520: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20951Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209524u;
    // 0x209524: 0x0  nop
    ctx->pc = 0x209524u;
    // NOP
    ctx->pc = 0x209528u;
}
