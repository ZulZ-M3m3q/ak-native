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

// Function: sub_001173C0
// Address: 0x1173c0 - 0x117538
void sub_001173C0_0x1173c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001173C0_0x1173c0");
#endif

    switch (ctx->pc) {
        case 0x117400u: goto label_117400;
        case 0x117410u: goto label_117410;
        case 0x1174c4u: goto label_1174c4;
        case 0x11752cu: goto label_11752c;
        default: break;
    }

    ctx->pc = 0x1173c0u;

    // 0x1173c0: 0x24af0001  addiu       $t7, $a1, 0x1
    ctx->pc = 0x1173c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1173c4: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x1173c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1173c8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1173c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1173cc: 0xae2818  mult        $a1, $a1, $t6
    ctx->pc = 0x1173ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1173d0: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1173d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1173d4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1173d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1173d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1173d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1173dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1173dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1173e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1173e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1173e4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1173e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1173e8: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1173e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1173ec: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1173ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1173f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1173f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1173f4: 0x24b100c0  addiu       $s1, $a1, 0xC0
    ctx->pc = 0x1173f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    // 0x1173f8: 0xc044828  jal         func_1120A0
    ctx->pc = 0x1173F8u;
    SET_GPR_U32(ctx, 31, 0x117400u);
    ctx->pc = 0x1173FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1173F8u;
    // 0x1173fc: 0x25f200c0  addiu       $s2, $t7, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x1173F8u, 0x117400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117400u;
label_117400:
    // 0x117400: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x117400u;
    {
        const bool branch_taken_0x117400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117400u;
        // 0x117404: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117400) {
            ctx->pc = 0x11752Cu;
            goto label_11752c;
        }
    }
    ctx->pc = 0x117408u;
    // 0x117408: 0x8e0a0040  lw          $t2, 0x40($s0)
    ctx->pc = 0x117408u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x11740c: 0x8e0b0044  lw          $t3, 0x44($s0)
    ctx->pc = 0x11740cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_117410:
    // 0x117410: 0x240f007c  addiu       $t7, $zero, 0x7C
    ctx->pc = 0x117410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x117414: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x117414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x117418: 0x14f6018  mult        $t4, $t2, $t7
    ctx->pc = 0x117418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x11741c: 0x8e2902f8  lw          $t1, 0x2F8($s1)
    ctx->pc = 0x11741cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 760)));
    // 0x117420: 0x1847021  addu        $t6, $t4, $a0
    ctx->pc = 0x117420u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x117424: 0x8dcf143c  lw          $t7, 0x143C($t6)
    ctx->pc = 0x117424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 5180)));
    // 0x117428: 0x12f782a  slt         $t7, $t1, $t7
    ctx->pc = 0x117428u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x11742c: 0x11e00037  beqz        $t7, . + 4 + (0x37 << 2)
    ctx->pc = 0x11742Cu;
    {
        const bool branch_taken_0x11742c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x117430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11742Cu;
        // 0x117430: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11742c) {
            ctx->pc = 0x11750Cu;
            goto label_11750c;
        }
    }
    ctx->pc = 0x117434u;
    // 0x117434: 0x8e2d02fc  lw          $t5, 0x2FC($s1)
    ctx->pc = 0x117434u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 764)));
    // 0x117438: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x117438u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11743c: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x11743cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x117440: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x117440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x117444: 0x8dee1440  lw          $t6, 0x1440($t7)
    ctx->pc = 0x117444u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 5184)));
    // 0x117448: 0x1ae682a  slt         $t5, $t5, $t6
    ctx->pc = 0x117448u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11744c: 0x11a0002f  beqz        $t5, . + 4 + (0x2F << 2)
    ctx->pc = 0x11744Cu;
    {
        const bool branch_taken_0x11744c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x117450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11744Cu;
        // 0x117450: 0x240d000a  addiu       $t5, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11744c) {
            ctx->pc = 0x11750Cu;
            goto label_11750c;
        }
    }
    ctx->pc = 0x117454u;
    // 0x117454: 0x8e2c0248  lw          $t4, 0x248($s1)
    ctx->pc = 0x117454u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 584)));
    // 0x117458: 0x16d6818  mult        $t5, $t3, $t5
    ctx->pc = 0x117458u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11745c: 0xa7140  sll         $t6, $t2, 5
    ctx->pc = 0x11745cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x117460: 0xc7840  sll         $t7, $t4, 1
    ctx->pc = 0x117460u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x117464: 0x1ca7023  subu        $t6, $t6, $t2
    ctx->pc = 0x117464u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x117468: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x117468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x11746c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11746cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x117470: 0x8e4b0248  lw          $t3, 0x248($s2)
    ctx->pc = 0x117470u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 584)));
    // 0x117474: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x117474u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x117478: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x117478u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x11747c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11747cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x117480: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x117480u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x117484: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x117484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x117488: 0x11200004  beqz        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x117488u;
    {
        const bool branch_taken_0x117488 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x11748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117488u;
        // 0x11748c: 0x8de51444  lw          $a1, 0x1444($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 5188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117488) {
            ctx->pc = 0x11749Cu;
            goto label_11749c;
        }
    }
    ctx->pc = 0x117490u;
    // 0x117490: 0xa7880  sll         $t7, $t2, 2
    ctx->pc = 0x117490u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x117494: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x117494u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x117498: 0x8dee15b0  lw          $t6, 0x15B0($t7)
    ctx->pc = 0x117498u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 5552)));
label_11749c:
    // 0x11749c: 0xae7018  mult        $t6, $a1, $t6
    ctx->pc = 0x11749cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1174a0: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x1174a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1174a4: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1174A4u;
    {
        const bool branch_taken_0x1174a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1174a4) {
            ctx->pc = 0x1174A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1174A4u;
            // 0x1174a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1174ACu;
            goto label_1174ac;
        }
    }
    ctx->pc = 0x1174ACu;
label_1174ac:
    // 0x1174ac: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x1174acu;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1174b0: 0x8012  mflo        $s0
    ctx->pc = 0x1174b0u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1174b4: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1174B4u;
    {
        const bool branch_taken_0x1174b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1174B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1174B4u;
        // 0x1174b8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1174b4) {
            ctx->pc = 0x117510u;
            goto label_117510;
        }
    }
    ctx->pc = 0x1174BCu;
    // 0x1174bc: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x1174BCu;
    SET_GPR_U32(ctx, 31, 0x1174C4u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x1174BCu, 0x1174C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1174C4u;
label_1174c4:
    // 0x1174c4: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1174c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1174c8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1174c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1174cc: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x1174ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x1174d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1174d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1174d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1174d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1174d8: 0x25efa0f0  addiu       $t7, $t7, -0x5F10
    ctx->pc = 0x1174d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942960));
    // 0x1174dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1174dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1174e0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1174e0u;
    { uint32_t bits = FAST_READ32(0x37A0F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1174e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1174e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1174e8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1174e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1174ec: 0x25efa0f4  addiu       $t7, $t7, -0x5F0C
    ctx->pc = 0x1174ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942964));
    // 0x1174f0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1174f0u;
    { uint32_t bits = FAST_READ32(0x37A0F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1174f4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1174f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1174f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1174f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1174fc: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1174fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x117500: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x117500u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x117504: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x117504u;
    {
        const bool branch_taken_0x117504 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x117508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117504u;
        // 0x117508: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117504) {
            ctx->pc = 0x117510u;
            goto label_117510;
        }
    }
    ctx->pc = 0x11750Cu;
label_11750c:
    // 0x11750c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x11750cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_117510:
    // 0x117510: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117510u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117514: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x117514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117518: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x117518u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11751c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11751cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117520: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x117520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x117524: 0x3e00008  jr          $ra
    ctx->pc = 0x117524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117524u;
        // 0x117528: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11752Cu;
label_11752c:
    // 0x11752c: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x11752Cu;
    {
        const bool branch_taken_0x11752c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11752Cu;
        // 0x117530: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11752c) {
            ctx->pc = 0x117410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117410;
        }
    }
    ctx->pc = 0x117534u;
    // 0x117534: 0x0  nop
    ctx->pc = 0x117534u;
    // NOP
    ctx->pc = 0x117538u;
}
