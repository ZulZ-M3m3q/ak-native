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

// Function: sub_001868C8
// Address: 0x1868c8 - 0x186a00
void sub_001868C8_0x1868c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001868C8_0x1868c8");
#endif

    switch (ctx->pc) {
        case 0x1868f8u: goto label_1868f8;
        case 0x186918u: goto label_186918;
        case 0x186978u: goto label_186978;
        case 0x186990u: goto label_186990;
        case 0x1869b4u: goto label_1869b4;
        case 0x1869d8u: goto label_1869d8;
        default: break;
    }

    ctx->pc = 0x1868c8u;

    // 0x1868c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1868c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1868cc: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1868ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1868d0: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x1868d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1868d4: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x1868d4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1868d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1868d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1868dc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1868dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1868e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1868e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1868e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1868e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1868e8: 0x58400  sll         $s0, $a1, 16
    ctx->pc = 0x1868e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1868ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1868ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1868f0: 0xc061af6  jal         func_186BD8
    ctx->pc = 0x1868F0u;
    SET_GPR_U32(ctx, 31, 0x1868F8u);
    ctx->pc = 0x1868F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1868F0u;
    // 0x1868f4: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186BD8u, 0x1868F0u, 0x1868F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1868F8u;
label_1868f8:
    // 0x1868f8: 0x244f000e  addiu       $t7, $v0, 0xE
    ctx->pc = 0x1868f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x1868fc: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x1868fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x186900: 0x2def0038  sltiu       $t7, $t7, 0x38
    ctx->pc = 0x186900u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)56) ? 1 : 0);
    // 0x186904: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x186904u;
    {
        const bool branch_taken_0x186904 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x186908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186904u;
        // 0x186908: 0x240afff2  addiu       $t2, $zero, -0xE (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186904) {
            ctx->pc = 0x186990u;
            goto label_186990;
        }
    }
    ctx->pc = 0x18690Cu;
    // 0x18690c: 0x240d002a  addiu       $t5, $zero, 0x2A
    ctx->pc = 0x18690cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x186910: 0x240bffd7  addiu       $t3, $zero, -0x29
    ctx->pc = 0x186910u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967255));
    // 0x186914: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x186914u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_186918:
    // 0x186918: 0x714f6018  mult1       $t4, $t2, $t7
    ctx->pc = 0x186918u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x18691c: 0x1ab7018  mult        $t6, $t5, $t3
    ctx->pc = 0x18691cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x186920: 0x1eb7823  subu        $t7, $t7, $t3
    ctx->pc = 0x186920u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x186924: 0x1cc7023  subu        $t6, $t6, $t4
    ctx->pc = 0x186924u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x186928: 0x1e27818  mult        $t7, $t7, $v0
    ctx->pc = 0x186928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x18692c: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x18692cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x186930: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x186930u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
    // 0x186934: 0x1aa6823  subu        $t5, $t5, $t2
    ctx->pc = 0x186934u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x186938: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x186938u;
    {
        const bool branch_taken_0x186938 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x186938) {
            ctx->pc = 0x18693Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186938u;
            // 0x18693c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x186940u;
            goto label_186940;
        }
    }
    ctx->pc = 0x186940u;
label_186940:
    // 0x186940: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x186940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x186944: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x186944u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x186948: 0x7812  mflo        $t7
    ctx->pc = 0x186948u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x18694c: 0xf2400  sll         $a0, $t7, 16
    ctx->pc = 0x18694cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x186950: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x186950u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x186954: 0x288e0080  slti        $t6, $a0, 0x80
    ctx->pc = 0x186954u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x186958: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x186958u;
    {
        const bool branch_taken_0x186958 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x18695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186958u;
        // 0x18695c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186958) {
            ctx->pc = 0x18696Cu;
            goto label_18696c;
        }
    }
    ctx->pc = 0x186960u;
    // 0x186960: 0x248fff02  addiu       $t7, $a0, -0xFE
    ctx->pc = 0x186960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967042));
    // 0x186964: 0xf2400  sll         $a0, $t7, 16
    ctx->pc = 0x186964u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x186968: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x186968u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_18696c:
    // 0x18696c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18696cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186970: 0xc0619c8  jal         func_186720
    ctx->pc = 0x186970u;
    SET_GPR_U32(ctx, 31, 0x186978u);
    ctx->pc = 0x186974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186970u;
    // 0x186974: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186720u, 0x186970u, 0x186978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186978u;
label_186978:
    // 0x186978: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186978u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18697c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18697cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186980: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x186980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186984: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x186984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x186988: 0x3e00008  jr          $ra
    ctx->pc = 0x186988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186988u;
        // 0x18698c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186990u;
label_186990:
    // 0x186990: 0x244fffd6  addiu       $t7, $v0, -0x2A
    ctx->pc = 0x186990u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967254));
    // 0x186994: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x186994u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x186998: 0x2def002c  sltiu       $t7, $t7, 0x2C
    ctx->pc = 0x186998u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)44) ? 1 : 0);
    // 0x18699c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18699Cu;
    {
        const bool branch_taken_0x18699c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1869A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18699Cu;
        // 0x1869a0: 0x240a002a  addiu       $t2, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18699c) {
            ctx->pc = 0x1869B4u;
            goto label_1869b4;
        }
    }
    ctx->pc = 0x1869A4u;
    // 0x1869a4: 0x240d0055  addiu       $t5, $zero, 0x55
    ctx->pc = 0x1869a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1869a8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1869a8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1869ac: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1869ACu;
    {
        const bool branch_taken_0x1869ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1869B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1869ACu;
        // 0x1869b0: 0x240f007f  addiu       $t7, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1869ac) {
            ctx->pc = 0x186918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186918;
        }
    }
    ctx->pc = 0x1869B4u;
label_1869b4:
    // 0x1869b4: 0x244f0071  addiu       $t7, $v0, 0x71
    ctx->pc = 0x1869b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 113));
    // 0x1869b8: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x1869b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x1869bc: 0x2def0064  sltiu       $t7, $t7, 0x64
    ctx->pc = 0x1869bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x1869c0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1869C0u;
    {
        const bool branch_taken_0x1869c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1869C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1869C0u;
        // 0x1869c4: 0x240aff8f  addiu       $t2, $zero, -0x71 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967183));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1869c0) {
            ctx->pc = 0x1869D8u;
            goto label_1869d8;
        }
    }
    ctx->pc = 0x1869C8u;
    // 0x1869c8: 0x240dfff2  addiu       $t5, $zero, -0xE
    ctx->pc = 0x1869c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
    // 0x1869cc: 0x240bffaa  addiu       $t3, $zero, -0x56
    ctx->pc = 0x1869ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x1869d0: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1869D0u;
    {
        const bool branch_taken_0x1869d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1869D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1869D0u;
        // 0x1869d4: 0x240fffd7  addiu       $t7, $zero, -0x29 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1869d0) {
            ctx->pc = 0x186918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186918;
        }
    }
    ctx->pc = 0x1869D8u;
label_1869d8:
    // 0x1869d8: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1869D8u;
    {
        const bool branch_taken_0x1869d8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1869DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1869D8u;
        // 0x1869dc: 0x240a0055  addiu       $t2, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1869d8) {
            ctx->pc = 0x1869ECu;
            goto label_1869ec;
        }
    }
    ctx->pc = 0x1869E0u;
    // 0x1869e0: 0x244f00fe  addiu       $t7, $v0, 0xFE
    ctx->pc = 0x1869e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 254));
    // 0x1869e4: 0xf1400  sll         $v0, $t7, 16
    ctx->pc = 0x1869e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1869e8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1869e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_1869ec:
    // 0x1869ec: 0x240d008d  addiu       $t5, $zero, 0x8D
    ctx->pc = 0x1869ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x1869f0: 0x240b007f  addiu       $t3, $zero, 0x7F
    ctx->pc = 0x1869f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1869f4: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1869F4u;
    {
        const bool branch_taken_0x1869f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1869F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1869F4u;
        // 0x1869f8: 0x240f00a8  addiu       $t7, $zero, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1869f4) {
            ctx->pc = 0x186918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186918;
        }
    }
    ctx->pc = 0x1869FCu;
    // 0x1869fc: 0x0  nop
    ctx->pc = 0x1869fcu;
    // NOP
    ctx->pc = 0x186a00u;
}
