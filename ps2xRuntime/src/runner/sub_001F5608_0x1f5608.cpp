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

// Function: sub_001F5608
// Address: 0x1f5608 - 0x1f56e8
void sub_001F5608_0x1f5608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F5608_0x1f5608");
#endif

    switch (ctx->pc) {
        case 0x1f5648u: goto label_1f5648;
        case 0x1f5650u: goto label_1f5650;
        case 0x1f567cu: goto label_1f567c;
        default: break;
    }

    ctx->pc = 0x1f5608u;

    // 0x1f5608: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x1f5608u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x1f560c: 0x440e6000  mfc1        $t6, $f12
    ctx->pc = 0x1f560cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1f5610: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f5610u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f5614: 0x3c0c007f  lui         $t4, 0x7F
    ctx->pc = 0x1f5614u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)127 << 16));
    // 0x1f5618: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1f5618u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1f561c: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1f561cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1f5620: 0x18f782b  sltu        $t7, $t4, $t7
    ctx->pc = 0x1f5620u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1f5624: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5624u;
    {
        const bool branch_taken_0x1f5624 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5624u;
        // 0x1f5628: 0x440d6000  mfc1        $t5, $f12 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5624) {
            ctx->pc = 0x1F5648u;
            goto label_1f5648;
        }
    }
    ctx->pc = 0x1F562Cu;
    // 0x1f562c: 0x5c30008  bgezl       $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F562Cu;
    {
        const bool branch_taken_0x1f562c = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x1f562c) {
            ctx->pc = 0x1F5630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F562Cu;
            // 0x1f5630: 0xe4dc3  sra         $t1, $t6, 23 (Delay Slot)
            SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 14), 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5650u;
            goto label_1f5650;
        }
    }
    ctx->pc = 0x1F5634u;
    // 0x1f5634: 0x460c6001  sub.s       $f0, $f12, $f12
    ctx->pc = 0x1f5634u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x1f5638: 0x0  nop
    ctx->pc = 0x1f5638u;
    // NOP
    // 0x1f563c: 0x0  nop
    ctx->pc = 0x1f563cu;
    // NOP
    // 0x1f5640: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x1f5640u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
    // 0x1f5644: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1f5644u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
label_1f5648:
    // 0x1f5648: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5648u;
        // 0x1f564c: 0x448d0000  mtc1        $t5, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5650u;
label_1f5650:
    // 0x1f5650: 0x2529ff81  addiu       $t1, $t1, -0x7F
    ctx->pc = 0x1f5650u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967169));
    // 0x1f5654: 0x1cc7824  and         $t7, $t6, $t4
    ctx->pc = 0x1f5654u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 12));
    // 0x1f5658: 0x312d0001  andi        $t5, $t1, 0x1
    ctx->pc = 0x1f5658u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)1);
    // 0x1f565c: 0x3c0e0080  lui         $t6, 0x80
    ctx->pc = 0x1f565cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)128 << 16));
    // 0x1f5660: 0x94843  sra         $t1, $t1, 1
    ctx->pc = 0x1f5660u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 1));
    // 0x1f5664: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1f5664u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f5668: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1f5668u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f566c: 0x1ae7004  sllv        $t6, $t6, $t5
    ctx->pc = 0x1f566cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f5670: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f5670u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5674: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x1f5674u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1f5678: 0x3c0c0100  lui         $t4, 0x100
    ctx->pc = 0x1f5678u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)256 << 16));
label_1f567c:
    // 0x1f567c: 0x16c6821  addu        $t5, $t3, $t4
    ctx->pc = 0x1f567cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1f5680: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x1f5680u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1f5684: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5684u;
    {
        const bool branch_taken_0x1f5684 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5684) {
            ctx->pc = 0x1F5688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5684u;
            // 0x1f5688: 0xc6042  srl         $t4, $t4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F569Cu;
            goto label_1f569c;
        }
    }
    ctx->pc = 0x1F568Cu;
    // 0x1f568c: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x1f568cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1f5690: 0x1ac5821  addu        $t3, $t5, $t4
    ctx->pc = 0x1f5690u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1f5694: 0x14c5021  addu        $t2, $t2, $t4
    ctx->pc = 0x1f5694u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x1f5698: 0xc6042  srl         $t4, $t4, 1
    ctx->pc = 0x1f5698u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
label_1f569c:
    // 0x1f569c: 0x1580fff7  bnez        $t4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F569Cu;
    {
        const bool branch_taken_0x1f569c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F56A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F569Cu;
        // 0x1f56a0: 0xe7040  sll         $t6, $t6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f569c) {
            ctx->pc = 0x1F567Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f567c;
        }
    }
    ctx->pc = 0x1F56A4u;
    // 0x1f56a4: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1F56A4u;
    {
        const bool branch_taken_0x1f56a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F56A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56A4u;
        // 0x1f56a8: 0xa7843  sra         $t7, $t2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56a4) {
            ctx->pc = 0x1F56D0u;
            goto label_1f56d0;
        }
    }
    ctx->pc = 0x1F56ACu;
    // 0x1f56ac: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f56acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f56b0: 0x25ef4800  addiu       $t7, $t7, 0x4800
    ctx->pc = 0x1f56b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18432));
    // 0x1f56b4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f56b4u;
    { uint32_t bits = FAST_READ32(0x374800u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f56b8: 0x46000036  c.le.s      $f0, $f0
    ctx->pc = 0x1f56b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f56bc: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x1F56BCu;
    {
        const bool branch_taken_0x1f56bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f56bc) {
            ctx->pc = 0x1F56C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F56BCu;
            // 0x1f56c0: 0xa7843  sra         $t7, $t2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F56D0u;
            goto label_1f56d0;
        }
    }
    ctx->pc = 0x1F56C4u;
    // 0x1f56c4: 0x314f0001  andi        $t7, $t2, 0x1
    ctx->pc = 0x1f56c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)1);
    // 0x1f56c8: 0x14f5021  addu        $t2, $t2, $t7
    ctx->pc = 0x1f56c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x1f56cc: 0xa7843  sra         $t7, $t2, 1
    ctx->pc = 0x1f56ccu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 10), 1));
label_1f56d0:
    // 0x1f56d0: 0x3c0e3f00  lui         $t6, 0x3F00
    ctx->pc = 0x1f56d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16128 << 16));
    // 0x1f56d4: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x1f56d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f56d8: 0x96dc0  sll         $t5, $t1, 23
    ctx->pc = 0x1f56d8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 9), 23));
    // 0x1f56dc: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1F56DCu;
    {
        const bool branch_taken_0x1f56dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F56E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56DCu;
        // 0x1f56e0: 0x1cd6821  addu        $t5, $t6, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56dc) {
            ctx->pc = 0x1F5648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5648;
        }
    }
    ctx->pc = 0x1F56E4u;
    // 0x1f56e4: 0x0  nop
    ctx->pc = 0x1f56e4u;
    // NOP
    ctx->pc = 0x1f56e8u;
}
