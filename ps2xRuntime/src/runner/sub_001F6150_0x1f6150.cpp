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

// Function: sub_001F6150
// Address: 0x1f6150 - 0x1f6448
void sub_001F6150_0x1f6150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6150_0x1f6150");
#endif

    switch (ctx->pc) {
        case 0x1f61a4u: goto label_1f61a4;
        case 0x1f61c0u: goto label_1f61c0;
        case 0x1f61c4u: goto label_1f61c4;
        case 0x1f61ccu: goto label_1f61cc;
        case 0x1f61f0u: goto label_1f61f0;
        case 0x1f61f8u: goto label_1f61f8;
        case 0x1f63e0u: goto label_1f63e0;
        default: break;
    }

    ctx->pc = 0x1f6150u;

    // 0x1f6150: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x1f6150u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x1f6154: 0x440b6000  mfc1        $t3, $f12
    ctx->pc = 0x1f6154u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1f6158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f6158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f615c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f615cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f6160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f6160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f6164: 0x3c0f317f  lui         $t7, 0x317F
    ctx->pc = 0x1f6164u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12671 << 16));
    // 0x1f6168: 0x16e6824  and         $t5, $t3, $t6
    ctx->pc = 0x1f6168u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & GPR_U64(ctx, 14));
    // 0x1f616c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f616cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f6170: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x1f6170u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1f6174: 0x15e00020  bnez        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F6174u;
    {
        const bool branch_taken_0x1f6174 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6174u;
        // 0x1f6178: 0x46006146  mov.s       $f5, $f12 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6174) {
            ctx->pc = 0x1F61F8u;
            goto label_1f61f8;
        }
    }
    ctx->pc = 0x1F617Cu;
    // 0x1f617c: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f617cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f6180: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x1f6180u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f6184: 0x15e0001d  bnez        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F6184u;
    {
        const bool branch_taken_0x1f6184 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6184u;
        // 0x1f6188: 0x3c0f3f2c  lui         $t7, 0x3F2C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16172 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6184) {
            ctx->pc = 0x1F61FCu;
            goto label_1f61fc;
        }
    }
    ctx->pc = 0x1F618Cu;
    // 0x1f618c: 0x248f0001  addiu       $t7, $a0, 0x1
    ctx->pc = 0x1f618cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1f6190: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1f6190u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1f6194: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1F6194u;
    {
        const bool branch_taken_0x1f6194 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6194u;
        // 0x1f6198: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6194) {
            ctx->pc = 0x1F61CCu;
            goto label_1f61cc;
        }
    }
    ctx->pc = 0x1F619Cu;
    // 0x1f619c: 0xc07cbaa  jal         func_1F2EA8
    ctx->pc = 0x1F619Cu;
    SET_GPR_U32(ctx, 31, 0x1F61A4u);
    ctx->pc = 0x1F2EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2EA8u, 0x1F619Cu, 0x1F61A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F61A4u;
label_1f61a4:
    // 0x1f61a4: 0x3c0c0037  lui         $t4, 0x37
    ctx->pc = 0x1f61a4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)55 << 16));
    // 0x1f61a8: 0x258c4924  addiu       $t4, $t4, 0x4924
    ctx->pc = 0x1f61a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 18724));
    // 0x1f61ac: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x1f61acu;
    { uint32_t bits = FAST_READ32(0x374924u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f61b0: 0x0  nop
    ctx->pc = 0x1f61b0u;
    // NOP
    // 0x1f61b4: 0x0  nop
    ctx->pc = 0x1f61b4u;
    // NOP
    // 0x1f61b8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f61b8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f61bc: 0x0  nop
    ctx->pc = 0x1f61bcu;
    // NOP
label_1f61c0:
    // 0x1f61c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f61c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f61c4:
    // 0x1f61c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F61C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F61C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F61C4u;
        // 0x1f61c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F61C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F61CCu;
label_1f61cc:
    // 0x1f61cc: 0x108f0008  beq         $a0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F61CCu;
    {
        const bool branch_taken_0x1f61cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F61D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F61CCu;
        // 0x1f61d0: 0x3c0d0037  lui         $t5, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f61cc) {
            ctx->pc = 0x1F61F0u;
            goto label_1f61f0;
        }
    }
    ctx->pc = 0x1F61D4u;
    // 0x1f61d4: 0x25ad4928  addiu       $t5, $t5, 0x4928
    ctx->pc = 0x1f61d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18728));
    // 0x1f61d8: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f61d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f61dc: 0x0  nop
    ctx->pc = 0x1f61dcu;
    // NOP
    // 0x1f61e0: 0x0  nop
    ctx->pc = 0x1f61e0u;
    // NOP
    // 0x1f61e4: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x1f61e4u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x1f61e8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1F61E8u;
    {
        const bool branch_taken_0x1f61e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F61ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F61E8u;
        // 0x1f61ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f61e8) {
            ctx->pc = 0x1F61C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f61c4;
        }
    }
    ctx->pc = 0x1F61F0u;
label_1f61f0:
    // 0x1f61f0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1F61F0u;
    {
        const bool branch_taken_0x1f61f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F61F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F61F0u;
        // 0x1f61f4: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f61f0) {
            ctx->pc = 0x1F61C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f61c0;
        }
    }
    ctx->pc = 0x1F61F8u;
label_1f61f8:
    // 0x1f61f8: 0x3c0f3f2c  lui         $t7, 0x3F2C
    ctx->pc = 0x1f61f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16172 << 16));
label_1f61fc:
    // 0x1f61fc: 0x35efa13f  ori         $t7, $t7, 0xA13F
    ctx->pc = 0x1f61fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)41279);
    // 0x1f6200: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x1f6200u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1f6204: 0x51e0000f  beql        $t7, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1F6204u;
    {
        const bool branch_taken_0x1f6204 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6204) {
            ctx->pc = 0x1F6208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6204u;
            // 0x1f6208: 0x46052802  mul.s       $f0, $f5, $f5 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6244u;
            goto label_1f6244;
        }
    }
    ctx->pc = 0x1F620Cu;
    // 0x1f620c: 0x5610003  bgez        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F620Cu;
    {
        const bool branch_taken_0x1f620c = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x1F6210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F620Cu;
        // 0x1f6210: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f620c) {
            ctx->pc = 0x1F621Cu;
            goto label_1f621c;
        }
    }
    ctx->pc = 0x1F6214u;
    // 0x1f6214: 0x46002947  neg.s       $f5, $f5
    ctx->pc = 0x1f6214u;
    ctx->f[5] = FPU_NEG_S(ctx->f[5]);
    // 0x1f6218: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x1f6218u;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
label_1f621c:
    // 0x1f621c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f621cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f6220: 0x25ce492c  addiu       $t6, $t6, 0x492C
    ctx->pc = 0x1f6220u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18732));
    // 0x1f6224: 0x25ef4930  addiu       $t7, $t7, 0x4930
    ctx->pc = 0x1f6224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18736));
    // 0x1f6228: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f6228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f622c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f622cu;
    { uint32_t bits = FAST_READ32(0x374930u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6230: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x1f6230u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x1f6234: 0x460d0841  sub.s       $f1, $f1, $f13
    ctx->pc = 0x1f6234u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[13]);
    // 0x1f6238: 0x46010140  add.s       $f5, $f0, $f1
    ctx->pc = 0x1f6238u;
    ctx->f[5] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f623c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f623cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f6240: 0x46052802  mul.s       $f0, $f5, $f5
    ctx->pc = 0x1f6240u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
label_1f6244:
    // 0x1f6244: 0x3c0f3f2c  lui         $t7, 0x3F2C
    ctx->pc = 0x1f6244u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16172 << 16));
    // 0x1f6248: 0x35efa13f  ori         $t7, $t7, 0xA13F
    ctx->pc = 0x1f6248u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)41279);
    // 0x1f624c: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x1f624cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1f6250: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f6250u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f6254: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x1f6254u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1f6258: 0x25ad4934  addiu       $t5, $t5, 0x4934
    ctx->pc = 0x1f6258u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18740));
    // 0x1f625c: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1f625cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6260: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x1f6260u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x1f6264: 0x46050902  mul.s       $f4, $f1, $f5
    ctx->pc = 0x1f6264u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x1f6268: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1f6268u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1f626c: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f626cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6270: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1f6270u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6274: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f6274u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f6278: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x1f6278u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f627c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f627cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6280: 0x25ad4938  addiu       $t5, $t5, 0x4938
    ctx->pc = 0x1f6280u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18744));
    // 0x1f6284: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1f6284u;
    { uint32_t bits = FAST_READ32(0x374938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6288: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1f6288u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f628c: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f628cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f6290: 0x25ad493c  addiu       $t5, $t5, 0x493C
    ctx->pc = 0x1f6290u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18748));
    // 0x1f6294: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1f6294u;
    { uint32_t bits = FAST_READ32(0x37493Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f6298: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f6298u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f629c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f629cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f62a0: 0x25ad4940  addiu       $t5, $t5, 0x4940
    ctx->pc = 0x1f62a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18752));
    // 0x1f62a4: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x1f62a4u;
    { uint32_t bits = FAST_READ32(0x374940u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f62a8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f62a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f62ac: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f62acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f62b0: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x1f62b0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f62b4: 0x25ad4944  addiu       $t5, $t5, 0x4944
    ctx->pc = 0x1f62b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18756));
    // 0x1f62b8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f62b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f62bc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1f62bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f62c0: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1f62c0u;
    { uint32_t bits = FAST_READ32(0x374944u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f62c4: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f62c4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f62c8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f62c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f62cc: 0x25ad4948  addiu       $t5, $t5, 0x4948
    ctx->pc = 0x1f62ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18760));
    // 0x1f62d0: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x1f62d0u;
    { uint32_t bits = FAST_READ32(0x374948u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f62d4: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f62d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f62d8: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f62d8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f62dc: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x1f62dcu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f62e0: 0x25ad494c  addiu       $t5, $t5, 0x494C
    ctx->pc = 0x1f62e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18764));
    // 0x1f62e4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f62e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f62e8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1f62e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f62ec: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1f62ecu;
    { uint32_t bits = FAST_READ32(0x37494Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f62f0: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f62f0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f62f4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f62f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f62f8: 0x25ad4950  addiu       $t5, $t5, 0x4950
    ctx->pc = 0x1f62f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18768));
    // 0x1f62fc: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x1f62fcu;
    { uint32_t bits = FAST_READ32(0x374950u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f6300: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f6300u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f6304: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f6304u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f6308: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x1f6308u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f630c: 0x25ad4954  addiu       $t5, $t5, 0x4954
    ctx->pc = 0x1f630cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18772));
    // 0x1f6310: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f6310u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f6314: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1f6314u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f6318: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1f6318u;
    { uint32_t bits = FAST_READ32(0x374954u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f631c: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f631cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f6320: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f6320u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f6324: 0x25ad4958  addiu       $t5, $t5, 0x4958
    ctx->pc = 0x1f6324u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18776));
    // 0x1f6328: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x1f6328u;
    { uint32_t bits = FAST_READ32(0x374958u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f632c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f632cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f6330: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f6330u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f6334: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x1f6334u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6338: 0x25ad495c  addiu       $t5, $t5, 0x495C
    ctx->pc = 0x1f6338u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18780));
    // 0x1f633c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f633cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f6340: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f6340u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f6344: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1f6344u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f6348: 0x25ce4960  addiu       $t6, $t6, 0x4960
    ctx->pc = 0x1f6348u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18784));
    // 0x1f634c: 0xc5c30000  lwc1        $f3, 0x0($t6)
    ctx->pc = 0x1f634cu;
    { uint32_t bits = FAST_READ32(0x374960u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f6350: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1f6350u;
    { uint32_t bits = FAST_READ32(0x37495Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f6354: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1f6354u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1f6358: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f6358u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f635c: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1f635cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6360: 0x3c0c0037  lui         $t4, 0x37
    ctx->pc = 0x1f6360u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)55 << 16));
    // 0x1f6364: 0x4600081c  madd.s      $f0, $f1, $f0
    ctx->pc = 0x1f6364u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1f6368: 0x258c4964  addiu       $t4, $t4, 0x4964
    ctx->pc = 0x1f6368u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 18788));
    // 0x1f636c: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1f636cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f6370: 0x460d0000  add.s       $f0, $f0, $f13
    ctx->pc = 0x1f6370u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[13]);
    // 0x1f6374: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6374u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6378: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x1f6378u;
    { uint32_t bits = FAST_READ32(0x374964u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f637c: 0x46006818  adda.s      $f13, $f0
    ctx->pc = 0x1f637cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[13], ctx->f[0]));
    // 0x1f6380: 0x460120dc  madd.s      $f3, $f4, $f1
    ctx->pc = 0x1f6380u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1f6384: 0x46032800  add.s       $f0, $f5, $f3
    ctx->pc = 0x1f6384u;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[3]);
    // 0x1f6388: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F6388u;
    {
        const bool branch_taken_0x1f6388 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6388u;
        // 0x1f638c: 0x440e0000  mfc1        $t6, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6388) {
            ctx->pc = 0x1F63E0u;
            goto label_1f63e0;
        }
    }
    ctx->pc = 0x1F6390u;
    // 0x1f6390: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x1f6390u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f6394: 0xb7783  sra         $t6, $t3, 30
    ctx->pc = 0x1f6394u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 11), 30));
    // 0x1f6398: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1f6398u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1f639c: 0x31ce0002  andi        $t6, $t6, 0x2
    ctx->pc = 0x1f639cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x1f63a0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f63a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f63a4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f63a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f63a8: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1f63a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f63ac: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1f63acu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f63b0: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x1f63b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x1f63b4: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x1f63b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x1f63b8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f63b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f63bc: 0x0  nop
    ctx->pc = 0x1f63bcu;
    // NOP
    // 0x1f63c0: 0x0  nop
    ctx->pc = 0x1f63c0u;
    // NOP
    // 0x1f63c4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f63c4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1f63c8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1f63c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1f63cc: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x1f63ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x1f63d0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1f63d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1f63d4: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x1f63d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x1f63d8: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x1F63D8u;
    {
        const bool branch_taken_0x1f63d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F63DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F63D8u;
        // 0x1f63dc: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f63d8) {
            ctx->pc = 0x1F61C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f61c0;
        }
    }
    ctx->pc = 0x1F63E0u;
label_1f63e0:
    // 0x1f63e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f63e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f63e4: 0x108fff76  beq         $a0, $t7, . + 4 + (-0x8A << 2)
    ctx->pc = 0x1F63E4u;
    {
        const bool branch_taken_0x1f63e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F63E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F63E4u;
        // 0x1f63e8: 0x3c0c0037  lui         $t4, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f63e4) {
            ctx->pc = 0x1F61C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f61c0;
        }
    }
    ctx->pc = 0x1F63ECu;
    // 0x1f63ec: 0x240df000  addiu       $t5, $zero, -0x1000
    ctx->pc = 0x1f63ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1f63f0: 0x258c4928  addiu       $t4, $t4, 0x4928
    ctx->pc = 0x1f63f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 18728));
    // 0x1f63f4: 0xc5820000  lwc1        $f2, 0x0($t4)
    ctx->pc = 0x1f63f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f63f8: 0x0  nop
    ctx->pc = 0x1f63f8u;
    // NOP
    // 0x1f63fc: 0x0  nop
    ctx->pc = 0x1f63fcu;
    // NOP
    // 0x1f6400: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x1f6400u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1f6404: 0x1cd6024  and         $t4, $t6, $t5
    ctx->pc = 0x1f6404u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x1f6408: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1f6408u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f640c: 0x3c0c0037  lui         $t4, 0x37
    ctx->pc = 0x1f640cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)55 << 16));
    // 0x1f6410: 0x258c4924  addiu       $t4, $t4, 0x4924
    ctx->pc = 0x1f6410u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 18724));
    // 0x1f6414: 0x46050801  sub.s       $f0, $f1, $f5
    ctx->pc = 0x1f6414u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x1f6418: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x1f6418u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f641c: 0x1ed7024  and         $t6, $t7, $t5
    ctx->pc = 0x1f641cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1f6420: 0x46001b01  sub.s       $f12, $f3, $f0
    ctx->pc = 0x1f6420u;
    ctx->f[12] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x1f6424: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1f6424u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6428: 0x460100c2  mul.s       $f3, $f0, $f1
    ctx->pc = 0x1f6428u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f642c: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x1f642cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6430: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x1f6430u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x1f6434: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1f6434u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6438: 0x460c005c  madd.s      $f1, $f0, $f12
    ctx->pc = 0x1f6438u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[12]));
    // 0x1f643c: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x1f643cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f6440: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
    ctx->pc = 0x1F6440u;
    {
        const bool branch_taken_0x1f6440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6440u;
        // 0x1f6444: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6440) {
            ctx->pc = 0x1F61C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f61c0;
        }
    }
    ctx->pc = 0x1F6448u;
}
