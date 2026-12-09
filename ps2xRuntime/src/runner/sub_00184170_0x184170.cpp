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

// Function: sub_00184170
// Address: 0x184170 - 0x1846d8
void sub_00184170_0x184170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184170_0x184170");
#endif

    switch (ctx->pc) {
        case 0x1841b8u: goto label_1841b8;
        case 0x1841ccu: goto label_1841cc;
        case 0x1841d0u: goto label_1841d0;
        case 0x1841f0u: goto label_1841f0;
        case 0x184210u: goto label_184210;
        case 0x184220u: goto label_184220;
        case 0x184250u: goto label_184250;
        case 0x1842c4u: goto label_1842c4;
        case 0x1842e0u: goto label_1842e0;
        case 0x1842ecu: goto label_1842ec;
        case 0x1842f4u: goto label_1842f4;
        case 0x18439cu: goto label_18439c;
        case 0x1843d8u: goto label_1843d8;
        case 0x184444u: goto label_184444;
        case 0x184454u: goto label_184454;
        case 0x184480u: goto label_184480;
        case 0x184488u: goto label_184488;
        case 0x1844c0u: goto label_1844c0;
        case 0x184508u: goto label_184508;
        case 0x184530u: goto label_184530;
        case 0x184540u: goto label_184540;
        case 0x184580u: goto label_184580;
        case 0x184588u: goto label_184588;
        case 0x1845a4u: goto label_1845a4;
        case 0x18462cu: goto label_18462c;
        case 0x184634u: goto label_184634;
        case 0x184674u: goto label_184674;
        case 0x184684u: goto label_184684;
        case 0x184690u: goto label_184690;
        case 0x1846a4u: goto label_1846a4;
        case 0x1846acu: goto label_1846ac;
        case 0x1846d0u: goto label_1846d0;
        default: break;
    }

    ctx->pc = 0x184170u;

    // 0x184170: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x184170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x184174: 0xffb00120  sd          $s0, 0x120($sp)
    ctx->pc = 0x184174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 16));
    // 0x184178: 0xffb50148  sd          $s5, 0x148($sp)
    ctx->pc = 0x184178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 21));
    // 0x18417c: 0xffb60150  sd          $s6, 0x150($sp)
    ctx->pc = 0x18417cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 22));
    // 0x184180: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x184180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184184: 0xffb70158  sd          $s7, 0x158($sp)
    ctx->pc = 0x184184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 23));
    // 0x184188: 0x27959ac0  addiu       $s5, $gp, -0x6540
    ctx->pc = 0x184188u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941376));
    // 0x18418c: 0xffbe0160  sd          $fp, 0x160($sp)
    ctx->pc = 0x18418cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 30));
    // 0x184190: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x184190u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184194: 0xffbf0168  sd          $ra, 0x168($sp)
    ctx->pc = 0x184194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 31));
    // 0x184198: 0xe7b50174  swc1        $f21, 0x174($sp)
    ctx->pc = 0x184198u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
    // 0x18419c: 0xffb10128  sd          $s1, 0x128($sp)
    ctx->pc = 0x18419cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 17));
    // 0x1841a0: 0xffb20130  sd          $s2, 0x130($sp)
    ctx->pc = 0x1841a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 18));
    // 0x1841a4: 0xffb30138  sd          $s3, 0x138($sp)
    ctx->pc = 0x1841a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 19));
    // 0x1841a8: 0xffb40140  sd          $s4, 0x140($sp)
    ctx->pc = 0x1841a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 20));
    // 0x1841ac: 0xe7b40170  swc1        $f20, 0x170($sp)
    ctx->pc = 0x1841acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1841b0: 0xc0603d4  jal         func_180F50
    ctx->pc = 0x1841B0u;
    SET_GPR_U32(ctx, 31, 0x1841B8u);
    ctx->pc = 0x1841B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1841B0u;
    // 0x1841b4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180F50u, 0x1841B0u, 0x1841B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1841B8u;
label_1841b8:
    // 0x1841b8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1841b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1841bc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1841bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1841c0: 0x25ceb644  addiu       $t6, $t6, -0x49BC
    ctx->pc = 0x1841c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948420));
    // 0x1841c4: 0xc061000  jal         func_184000
    ctx->pc = 0x1841C4u;
    SET_GPR_U32(ctx, 31, 0x1841CCu);
    ctx->pc = 0x1841C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1841C4u;
    // 0x1841c8: 0xc5d50000  lwc1        $f21, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x184000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184000u, 0x1841C4u, 0x1841CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1841CCu;
label_1841cc:
    // 0x1841cc: 0xffa00110  sd          $zero, 0x110($sp)
    ctx->pc = 0x1841ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 0));
label_1841d0:
    // 0x1841d0: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x1841d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1841d4: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x1841d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1841d8: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x1841d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1841dc: 0x132400  sll         $a0, $s3, 16
    ctx->pc = 0x1841dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x1841e0: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x1841e0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1841e4: 0x3af8821  addu        $s1, $sp, $t7
    ctx->pc = 0x1841e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1841e8: 0xc06016c  jal         func_1805B0
    ctx->pc = 0x1841E8u;
    SET_GPR_U32(ctx, 31, 0x1841F0u);
    ctx->pc = 0x1841ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1841E8u;
    // 0x1841ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1805B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1805B0u, 0x1841E8u, 0x1841F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1841F0u;
label_1841f0:
    // 0x1841f0: 0x14400111  bnez        $v0, . + 4 + (0x111 << 2)
    ctx->pc = 0x1841F0u;
    {
        const bool branch_taken_0x1841f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1841F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1841F0u;
        // 0x1841f4: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1841f0) {
            ctx->pc = 0x184638u;
            goto label_184638;
        }
    }
    ctx->pc = 0x1841F8u;
    // 0x1841f8: 0x962f0006  lhu         $t7, 0x6($s1)
    ctx->pc = 0x1841f8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1841fc: 0x11e0012b  beqz        $t7, . + 4 + (0x12B << 2)
    ctx->pc = 0x1841FCu;
    {
        const bool branch_taken_0x1841fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1841FCu;
        // 0x184200: 0x10a080  sll         $s4, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1841fc) {
            ctx->pc = 0x1846ACu;
            goto label_1846ac;
        }
    }
    ctx->pc = 0x184204u;
    // 0x184204: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x184204u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x184208: 0xc0601a8  jal         func_1806A0
    ctx->pc = 0x184208u;
    SET_GPR_U32(ctx, 31, 0x184210u);
    ctx->pc = 0x18420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184208u;
    // 0x18420c: 0x29d9021  addu        $s2, $s4, $sp (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1806A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1806A0u, 0x184208u, 0x184210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184210u;
label_184210:
    // 0x184210: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x184210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x184214: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x184214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184218: 0xc0600da  jal         func_180368
    ctx->pc = 0x184218u;
    SET_GPR_U32(ctx, 31, 0x184220u);
    ctx->pc = 0x18421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184218u;
    // 0x18421c: 0xae420090  sw          $v0, 0x90($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180368u, 0x184218u, 0x184220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184220u;
label_184220:
    // 0x184220: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x184220u;
    {
        const bool branch_taken_0x184220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x184224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184220u;
        // 0x184224: 0x107040  sll         $t6, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184220) {
            ctx->pc = 0x184258u;
            goto label_184258;
        }
    }
    ctx->pc = 0x184228u;
    // 0x184228: 0x278f9ac0  addiu       $t7, $gp, -0x6540
    ctx->pc = 0x184228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941376));
    // 0x18422c: 0x92250008  lbu         $a1, 0x8($s1)
    ctx->pc = 0x18422cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x184230: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x184230u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x184234: 0x85cf0000  lh          $t7, 0x0($t6)
    ctx->pc = 0x184234u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x184238: 0x55e50001  bnel        $t7, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x184238u;
    {
        const bool branch_taken_0x184238 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x184238) {
            ctx->pc = 0x18423Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184238u;
            // 0x18423c: 0xa5c50000  sh          $a1, 0x0($t6) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184240u;
            goto label_184240;
        }
    }
    ctx->pc = 0x184240u;
label_184240:
    // 0x184240: 0x8e4f0090  lw          $t7, 0x90($s2)
    ctx->pc = 0x184240u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x184244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x184244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184248: 0xc060f6a  jal         func_183DA8
    ctx->pc = 0x184248u;
    SET_GPR_U32(ctx, 31, 0x184250u);
    ctx->pc = 0x18424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184248u;
    // 0x18424c: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183DA8u, 0x184248u, 0x184250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184250u;
label_184250:
    // 0x184250: 0x144000f9  bnez        $v0, . + 4 + (0xF9 << 2)
    ctx->pc = 0x184250u;
    {
        const bool branch_taken_0x184250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x184254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184250u;
        // 0x184254: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184250) {
            ctx->pc = 0x184638u;
            goto label_184638;
        }
    }
    ctx->pc = 0x184258u;
label_184258:
    // 0x184258: 0x29d7821  addu        $t7, $s4, $sp
    ctx->pc = 0x184258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x18425c: 0x240e0048  addiu       $t6, $zero, 0x48
    ctx->pc = 0x18425cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x184260: 0x8ded0090  lw          $t5, 0x90($t7)
    ctx->pc = 0x184260u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 144)));
    // 0x184264: 0x20e7018  mult        $t6, $s0, $t6
    ctx->pc = 0x184264u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x184268: 0xc5a10008  lwc1        $f1, 0x8($t5)
    ctx->pc = 0x184268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18426c: 0xc5a00004  lwc1        $f0, 0x4($t5)
    ctx->pc = 0x18426cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x184270: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x184270u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x184274: 0x1dd8821  addu        $s1, $t6, $sp
    ctx->pc = 0x184274u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
    // 0x184278: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x184278u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18427c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x18427cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x184280: 0x0  nop
    ctx->pc = 0x184280u;
    // NOP
    // 0x184284: 0x0  nop
    ctx->pc = 0x184284u;
    // NOP
    // 0x184288: 0x46150843  div.s       $f1, $f1, $f21
    ctx->pc = 0x184288u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[21]); }
    // 0x18428c: 0x0  nop
    ctx->pc = 0x18428cu;
    // NOP
    // 0x184290: 0x0  nop
    ctx->pc = 0x184290u;
    // NOP
    // 0x184294: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x184294u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x184298: 0x46011502  mul.s       $f20, $f2, $f1
    ctx->pc = 0x184298u;
    ctx->f[20] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x18429c: 0x16e000f9  bnez        $s7, . + 4 + (0xF9 << 2)
    ctx->pc = 0x18429Cu;
    {
        const bool branch_taken_0x18429c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1842A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18429Cu;
        // 0x1842a0: 0x46001302  mul.s       $f12, $f2, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18429c) {
            ctx->pc = 0x184684u;
            goto label_184684;
        }
    }
    ctx->pc = 0x1842A4u;
    // 0x1842a4: 0x46146300  add.s       $f12, $f12, $f20
    ctx->pc = 0x1842a4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[20]);
    // 0x1842a8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1842a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1842ac: 0x25ceb648  addiu       $t6, $t6, -0x49B8
    ctx->pc = 0x1842acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948424));
    // 0x1842b0: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1842b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1842b4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1842b4u;
    { uint32_t bits = FAST_READ32(0x37B648u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1842b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1842b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1842bc: 0xc0619f8  jal         func_1867E0
    ctx->pc = 0x1842BCu;
    SET_GPR_U32(ctx, 31, 0x1842C4u);
    ctx->pc = 0x1842C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1842BCu;
    // 0x1842c0: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1867E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1867E0u, 0x1842BCu, 0x1842C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1842C4u;
label_1842c4:
    // 0x1842c4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1842C4u;
    {
        const bool branch_taken_0x1842c4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1842C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1842C4u;
        // 0x1842c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1842c4) {
            ctx->pc = 0x1842D8u;
            goto label_1842d8;
        }
    }
    ctx->pc = 0x1842CCu;
    // 0x1842cc: 0x27823  negu        $t7, $v0
    ctx->pc = 0x1842ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1842d0: 0xf9400  sll         $s2, $t7, 16
    ctx->pc = 0x1842d0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1842d4: 0x129403  sra         $s2, $s2, 16
    ctx->pc = 0x1842d4u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
label_1842d8:
    // 0x1842d8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1842d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1842dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1842dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1842e0:
    // 0x1842e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1842e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1842e4: 0xc060f80  jal         func_183E00
    ctx->pc = 0x1842E4u;
    SET_GPR_U32(ctx, 31, 0x1842ECu);
    ctx->pc = 0x1842E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1842E4u;
    // 0x1842e8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E00u, 0x1842E4u, 0x1842ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1842ECu;
label_1842ec:
    // 0x1842ec: 0x144000d2  bnez        $v0, . + 4 + (0xD2 << 2)
    ctx->pc = 0x1842ECu;
    {
        const bool branch_taken_0x1842ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1842F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1842ECu;
        // 0x1842f0: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1842ec) {
            ctx->pc = 0x184638u;
            goto label_184638;
        }
    }
    ctx->pc = 0x1842F4u;
label_1842f4:
    // 0x1842f4: 0x2a6f0002  slti        $t7, $s3, 0x2
    ctx->pc = 0x1842f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1842f8: 0x15e0ffb5  bnez        $t7, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1842F8u;
    {
        const bool branch_taken_0x1842f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1842FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1842F8u;
        // 0x1842fc: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1842f8) {
            ctx->pc = 0x1841D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1841d0;
        }
    }
    ctx->pc = 0x184300u;
    // 0x184300: 0xaf809ab8  sw          $zero, -0x6548($gp)
    ctx->pc = 0x184300u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941368), GPR_U32(ctx, 0));
    // 0x184304: 0x97af0006  lhu         $t7, 0x6($sp)
    ctx->pc = 0x184304u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x184308: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x184308u;
    {
        const bool branch_taken_0x184308 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184308u;
        // 0x18430c: 0x97af004e  lhu         $t7, 0x4E($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184308) {
            ctx->pc = 0x184384u;
            goto label_184384;
        }
    }
    ctx->pc = 0x184310u;
    // 0x184310: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x184310u;
    {
        const bool branch_taken_0x184310 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184310u;
        // 0x184314: 0xc7a10048  lwc1        $f1, 0x48($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184310) {
            ctx->pc = 0x184384u;
            goto label_184384;
        }
    }
    ctx->pc = 0x184318u;
    // 0x184318: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x184318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18431c: 0x8fac0090  lw          $t4, 0x90($sp)
    ctx->pc = 0x18431cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x184320: 0x8fad0094  lw          $t5, 0x94($sp)
    ctx->pc = 0x184320u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x184324: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x184324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x184328: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x184328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x18432c: 0x15cf0015  bne         $t6, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x18432Cu;
    {
        const bool branch_taken_0x18432c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x184330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18432Cu;
        // 0x184330: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18432c) {
            ctx->pc = 0x184384u;
            goto label_184384;
        }
    }
    ctx->pc = 0x184334u;
    // 0x184334: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x184334u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x184338: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x184338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x18433c: 0x15cf0012  bne         $t6, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x18433Cu;
    {
        const bool branch_taken_0x18433c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x184340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18433Cu;
        // 0x184340: 0x3c0e0041  lui         $t6, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18433c) {
            ctx->pc = 0x184388u;
            goto label_184388;
        }
    }
    ctx->pc = 0x184344u;
    // 0x184344: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x184344u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x184348: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x184348u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x18434c: 0x15cf000e  bne         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x18434Cu;
    {
        const bool branch_taken_0x18434c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x184350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18434Cu;
        // 0x184350: 0x3c0e0041  lui         $t6, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18434c) {
            ctx->pc = 0x184388u;
            goto label_184388;
        }
    }
    ctx->pc = 0x184354u;
    // 0x184354: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x184354u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x184358: 0x25efb64c  addiu       $t7, $t7, -0x49B4
    ctx->pc = 0x184358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948428));
    // 0x18435c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18435cu;
    { uint32_t bits = FAST_READ32(0x37B64Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x184360: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x184360u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x184364: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x184364u;
    {
        const bool branch_taken_0x184364 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x184368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184364u;
        // 0x184368: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184364) {
            ctx->pc = 0x184384u;
            goto label_184384;
        }
    }
    ctx->pc = 0x18436Cu;
    // 0x18436c: 0x25ceb650  addiu       $t6, $t6, -0x49B0
    ctx->pc = 0x18436cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948432));
    // 0x184370: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x184370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x184374: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x184374u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x184378: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x184378u;
    {
        const bool branch_taken_0x184378 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184378u;
        // 0x18437c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184378) {
            ctx->pc = 0x184384u;
            goto label_184384;
        }
    }
    ctx->pc = 0x184380u;
    // 0x184380: 0xaf8f9ab8  sw          $t7, -0x6548($gp)
    ctx->pc = 0x184380u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941368), GPR_U32(ctx, 15));
label_184384:
    // 0x184384: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x184384u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
label_184388:
    // 0x184388: 0xdf8d9ab0  ld          $t5, -0x6550($gp)
    ctx->pc = 0x184388u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x18438c: 0x25d39fe0  addiu       $s3, $t6, -0x6020
    ctx->pc = 0x18438cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942688));
    // 0x184390: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x184390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184394: 0x27b700f0  addiu       $s7, $sp, 0xF0
    ctx->pc = 0x184394u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x184398: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x184398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18439c:
    // 0x18439c: 0x20d7817  dsrav       $t7, $t5, $s0
    ctx->pc = 0x18439cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 13) >> (GPR_U32(ctx, 16) & 0x3F));
    // 0x1843a0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1843a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1843a4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1843a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1843a8: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1843a8u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1843ac: 0x11e00037  beqz        $t7, . + 4 + (0x37 << 2)
    ctx->pc = 0x1843ACu;
    {
        const bool branch_taken_0x1843ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1843B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1843ACu;
        // 0x1843b0: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1843ac) {
            ctx->pc = 0x18448Cu;
            goto label_18448c;
        }
    }
    ctx->pc = 0x1843B4u;
    // 0x1843b4: 0x27b500a0  addiu       $s5, $sp, 0xA0
    ctx->pc = 0x1843b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1843b8: 0x25f48ba0  addiu       $s4, $t7, -0x7460
    ctx->pc = 0x1843b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x1843bc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1843bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1843c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1843c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1843c4: 0x2548821  addu        $s1, $s2, $s4
    ctx->pc = 0x1843c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1843c8: 0x25efb654  addiu       $t7, $t7, -0x49AC
    ctx->pc = 0x1843c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948436));
    // 0x1843cc: 0x92240005  lbu         $a0, 0x5($s1)
    ctx->pc = 0x1843ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x1843d0: 0xc06016c  jal         func_1805B0
    ctx->pc = 0x1843D0u;
    SET_GPR_U32(ctx, 31, 0x1843D8u);
    ctx->pc = 0x1843D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1843D0u;
    // 0x1843d4: 0xc5f40000  lwc1        $f20, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1805B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1805B0u, 0x1843D0u, 0x1843D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1843D8u;
label_1843d8:
    // 0x1843d8: 0x14400097  bnez        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x1843D8u;
    {
        const bool branch_taken_0x1843d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1843DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1843D8u;
        // 0x1843dc: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1843d8) {
            ctx->pc = 0x184638u;
            goto label_184638;
        }
    }
    ctx->pc = 0x1843E0u;
    // 0x1843e0: 0x862e0024  lh          $t6, 0x24($s1)
    ctx->pc = 0x1843e0u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1843e4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1843e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1843e8: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1843E8u;
    {
        const bool branch_taken_0x1843e8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1843ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1843E8u;
        // 0x1843ec: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1843e8) {
            ctx->pc = 0x184410u;
            goto label_184410;
        }
    }
    ctx->pc = 0x1843F0u;
    // 0x1843f0: 0x922f0007  lbu         $t7, 0x7($s1)
    ctx->pc = 0x1843f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x1843f4: 0x25ceb658  addiu       $t6, $t6, -0x49A8
    ctx->pc = 0x1843f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948440));
    // 0x1843f8: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1843f8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1843fc: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1843fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x184400: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x184400u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x184404: 0x0  nop
    ctx->pc = 0x184404u;
    // NOP
    // 0x184408: 0x0  nop
    ctx->pc = 0x184408u;
    // NOP
    // 0x18440c: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x18440cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_184410:
    // 0x184410: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x184410u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x184414: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x184414u;
    {
        const bool branch_taken_0x184414 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184414u;
        // 0x184418: 0xdf8d9ab0  ld          $t5, -0x6550($gp) (Delay Slot)
        SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 28), 4294941360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184414) {
            ctx->pc = 0x18448Cu;
            goto label_18448c;
        }
    }
    ctx->pc = 0x18441Cu;
    // 0x18441c: 0x922f0026  lbu         $t7, 0x26($s1)
    ctx->pc = 0x18441cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x184420: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x184420u;
    {
        const bool branch_taken_0x184420 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184420u;
        // 0x184424: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184420) {
            ctx->pc = 0x184444u;
            goto label_184444;
        }
    }
    ctx->pc = 0x184428u;
    // 0x184428: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x184428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18442c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18442cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x184430: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x184430u;
    {
        const bool branch_taken_0x184430 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x184434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184430u;
        // 0x184434: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184430) {
            ctx->pc = 0x184448u;
            goto label_184448;
        }
    }
    ctx->pc = 0x184438u;
    // 0x184438: 0x26840048  addiu       $a0, $s4, 0x48
    ctx->pc = 0x184438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 72));
    // 0x18443c: 0xc061d9c  jal         func_187670
    ctx->pc = 0x18443Cu;
    SET_GPR_U32(ctx, 31, 0x184444u);
    ctx->pc = 0x184440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18443Cu;
    // 0x184440: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187670u, 0x18443Cu, 0x184444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184444u;
label_184444:
    // 0x184444: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x184444u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_184448:
    // 0x184448: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x184448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18444c: 0xc060da8  jal         func_1836A0
    ctx->pc = 0x18444Cu;
    SET_GPR_U32(ctx, 31, 0x184454u);
    ctx->pc = 0x184450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18444Cu;
    // 0x184450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1836A0u, 0x18444Cu, 0x184454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184454u;
label_184454:
    // 0x184454: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x184454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x184458: 0xa3b000f8  sb          $s0, 0xF8($sp)
    ctx->pc = 0x184458u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 248), (uint8_t)GPR_U32(ctx, 16));
    // 0x18445c: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x18445cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x184460: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x184460u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x184464: 0x25ce8ba0  addiu       $t6, $t6, -0x7460
    ctx->pc = 0x184464u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937504));
    // 0x184468: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x184468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18446c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x18446cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184470: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x184470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x184474: 0x8dee0050  lw          $t6, 0x50($t7)
    ctx->pc = 0x184474u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x184478: 0xc063df8  jal         func_18F7E0
    ctx->pc = 0x184478u;
    SET_GPR_U32(ctx, 31, 0x184480u);
    ctx->pc = 0x18447Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184478u;
    // 0x18447c: 0xafae00f4  sw          $t6, 0xF4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F7E0u, 0x184478u, 0x184480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184480u;
label_184480:
    // 0x184480: 0xc063dd2  jal         func_18F748
    ctx->pc = 0x184480u;
    SET_GPR_U32(ctx, 31, 0x184488u);
    ctx->pc = 0x184484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184480u;
    // 0x184484: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F748u, 0x184480u, 0x184488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184488u;
label_184488:
    // 0x184488: 0xdf8d9ab0  ld          $t5, -0x6550($gp)
    ctx->pc = 0x184488u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 28), 4294941360)));
label_18448c:
    // 0x18448c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18448cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x184490: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x184490u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x184494: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x184494u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x184498: 0x15e0ffc0  bnez        $t7, . + 4 + (-0x40 << 2)
    ctx->pc = 0x184498u;
    {
        const bool branch_taken_0x184498 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184498u;
        // 0x18449c: 0x2652006c  addiu       $s2, $s2, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184498) {
            ctx->pc = 0x18439Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18439c;
        }
    }
    ctx->pc = 0x1844A0u;
    // 0x1844a0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1844a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1844a4: 0x2c0702d  daddu       $t6, $s6, $zero
    ctx->pc = 0x1844a4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1844a8: 0x1a0482d  daddu       $t1, $t5, $zero
    ctx->pc = 0x1844a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1844ac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1844acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1844b0: 0x25ec8ba0  addiu       $t4, $t7, -0x7460
    ctx->pc = 0x1844b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x1844b4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1844b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1844b8: 0x240afffe  addiu       $t2, $zero, -0x2
    ctx->pc = 0x1844b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1844bc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1844bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1844c0:
    // 0x1844c0: 0x1697817  dsrav       $t7, $t1, $t3
    ctx->pc = 0x1844c0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 9) >> (GPR_U32(ctx, 11) & 0x3F));
    // 0x1844c4: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1844c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1844c8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1844c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1844cc: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1844ccu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1844d0: 0x51e0000e  beql        $t7, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1844D0u;
    {
        const bool branch_taken_0x1844d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1844d0) {
            ctx->pc = 0x1844D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1844D0u;
            // 0x1844d4: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18450Cu;
            goto label_18450c;
        }
    }
    ctx->pc = 0x1844D8u;
    // 0x1844d8: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x1844d8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1844dc: 0x1ea6824  and         $t5, $t7, $t2
    ctx->pc = 0x1844dcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1844e0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1844e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1844e4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1844e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1844e8: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1844E8u;
    {
        const bool branch_taken_0x1844e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1844e8) {
            ctx->pc = 0x1844ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1844E8u;
            // 0x1844ec: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18450Cu;
            goto label_18450c;
        }
    }
    ctx->pc = 0x1844F0u;
    // 0x1844f0: 0xa18d0000  sb          $t5, 0x0($t4)
    ctx->pc = 0x1844f0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1844f4: 0x858f0024  lh          $t7, 0x24($t4)
    ctx->pc = 0x1844f4u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 36)));
    // 0x1844f8: 0x1676814  dsllv       $t5, $a3, $t3
    ctx->pc = 0x1844f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 7) << (GPR_U32(ctx, 11) & 0x3F));
    // 0x1844fc: 0x11e8005d  beq         $t7, $t0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1844FCu;
    {
        const bool branch_taken_0x1844fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 8));
        ctx->pc = 0x184500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1844FCu;
        // 0x184500: 0x1cd7025  or          $t6, $t6, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1844fc) {
            ctx->pc = 0x184674u;
            goto label_184674;
        }
    }
    ctx->pc = 0x184504u;
    // 0x184504: 0x3cdf025  or          $fp, $fp, $t5
    ctx->pc = 0x184504u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 13));
label_184508:
    // 0x184508: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x184508u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_18450c:
    // 0x18450c: 0x296f0030  slti        $t7, $t3, 0x30
    ctx->pc = 0x18450cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x184510: 0x15e0ffeb  bnez        $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x184510u;
    {
        const bool branch_taken_0x184510 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x184514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184510u;
        // 0x184514: 0x258c006c  addiu       $t4, $t4, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184510) {
            ctx->pc = 0x1844C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1844c0;
        }
    }
    ctx->pc = 0x184518u;
    // 0x184518: 0x1c0b02d  daddu       $s6, $t6, $zero
    ctx->pc = 0x184518u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18451c: 0xdfae0110  ld          $t6, 0x110($sp)
    ctx->pc = 0x18451cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x184520: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x184520u;
    {
        const bool branch_taken_0x184520 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x184520) {
            ctx->pc = 0x184530u;
            goto label_184530;
        }
    }
    ctx->pc = 0x184528u;
    // 0x184528: 0xc060f50  jal         func_183D40
    ctx->pc = 0x184528u;
    SET_GPR_U32(ctx, 31, 0x184530u);
    ctx->pc = 0x18452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184528u;
    // 0x18452c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D40u, 0x184528u, 0x184530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184530u;
label_184530:
    // 0x184530: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x184530u;
    {
        const bool branch_taken_0x184530 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x184530) {
            ctx->pc = 0x184540u;
            goto label_184540;
        }
    }
    ctx->pc = 0x184538u;
    // 0x184538: 0xc060f36  jal         func_183CD8
    ctx->pc = 0x184538u;
    SET_GPR_U32(ctx, 31, 0x184540u);
    ctx->pc = 0x18453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184538u;
    // 0x18453c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183CD8u, 0x184538u, 0x184540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184540u;
label_184540:
    // 0x184540: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x184540u;
    {
        const bool branch_taken_0x184540 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x184544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184540u;
        // 0x184544: 0x3c0e00ff  lui         $t6, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184540) {
            ctx->pc = 0x184588u;
            goto label_184588;
        }
    }
    ctx->pc = 0x184548u;
    // 0x184548: 0x167e3b  dsra        $t7, $s6, 24
    ctx->pc = 0x184548u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 22) >> 24);
    // 0x18454c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x18454cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x184550: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x184550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x184554: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x184554u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x184558: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x184558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18455c: 0x2ce7024  and         $t6, $s6, $t6
    ctx->pc = 0x18455cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 22) & GPR_U64(ctx, 14));
    // 0x184560: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x184560u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x184564: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x184564u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x184568: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x184568u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x18456c: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x18456cu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x184570: 0xafaf0098  sw          $t7, 0x98($sp)
    ctx->pc = 0x184570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 15));
    // 0x184574: 0xafae0094  sw          $t6, 0x94($sp)
    ctx->pc = 0x184574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 14));
    // 0x184578: 0xc063df8  jal         func_18F7E0
    ctx->pc = 0x184578u;
    SET_GPR_U32(ctx, 31, 0x184580u);
    ctx->pc = 0x18457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184578u;
    // 0x18457c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F7E0u, 0x184578u, 0x184580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184580u;
label_184580:
    // 0x184580: 0xc063db6  jal         func_18F6D8
    ctx->pc = 0x184580u;
    SET_GPR_U32(ctx, 31, 0x184588u);
    ctx->pc = 0x184584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184580u;
    // 0x184584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F6D8u, 0x184580u, 0x184588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184588u;
label_184588:
    // 0x184588: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x184588u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18458c: 0xdf899ab0  ld          $t1, -0x6550($gp)
    ctx->pc = 0x18458cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x184590: 0x25ec8ba0  addiu       $t4, $t7, -0x7460
    ctx->pc = 0x184590u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x184594: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x184594u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184598: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x184598u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18459c: 0x240afffb  addiu       $t2, $zero, -0x5
    ctx->pc = 0x18459cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1845a0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1845a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1845a4:
    // 0x1845a4: 0x1697817  dsrav       $t7, $t1, $t3
    ctx->pc = 0x1845a4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 9) >> (GPR_U32(ctx, 11) & 0x3F));
    // 0x1845a8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1845a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1845ac: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1845acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1845b0: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1845b0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1845b4: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1845B4u;
    {
        const bool branch_taken_0x1845b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1845b4) {
            ctx->pc = 0x1845B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1845B4u;
            // 0x1845b8: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1845DCu;
            goto label_1845dc;
        }
    }
    ctx->pc = 0x1845BCu;
    // 0x1845bc: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x1845bcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1845c0: 0x1ea6824  and         $t5, $t7, $t2
    ctx->pc = 0x1845c0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1845c4: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1845c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1845c8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1845C8u;
    {
        const bool branch_taken_0x1845c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1845CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1845C8u;
        // 0x1845cc: 0x1687814  dsllv       $t7, $t0, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) << (GPR_U32(ctx, 11) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1845c8) {
            ctx->pc = 0x1845D8u;
            goto label_1845d8;
        }
    }
    ctx->pc = 0x1845D0u;
    // 0x1845d0: 0xa18d0000  sb          $t5, 0x0($t4)
    ctx->pc = 0x1845d0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1845d4: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1845d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1845d8:
    // 0x1845d8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1845d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_1845dc:
    // 0x1845dc: 0x296f0030  slti        $t7, $t3, 0x30
    ctx->pc = 0x1845dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1845e0: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1845E0u;
    {
        const bool branch_taken_0x1845e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1845E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1845E0u;
        // 0x1845e4: 0x258c006c  addiu       $t4, $t4, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1845e0) {
            ctx->pc = 0x1845A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1845a4;
        }
    }
    ctx->pc = 0x1845E8u;
    // 0x1845e8: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1845E8u;
    {
        const bool branch_taken_0x1845e8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1845ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1845E8u;
        // 0x1845ec: 0x1c0b02d  daddu       $s6, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1845e8) {
            ctx->pc = 0x184634u;
            goto label_184634;
        }
    }
    ctx->pc = 0x1845F0u;
    // 0x1845f0: 0xe7e3b  dsra        $t7, $t6, 24
    ctx->pc = 0x1845f0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 14) >> 24);
    // 0x1845f4: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x1845f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1845f8: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1845f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1845fc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1845fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x184600: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x184600u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x184604: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x184604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184608: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x184608u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x18460c: 0x2ce7024  and         $t6, $s6, $t6
    ctx->pc = 0x18460cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 22) & GPR_U64(ctx, 14));
    // 0x184610: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x184610u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x184614: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x184614u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x184618: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x184618u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x18461c: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x18461cu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x184620: 0xafaf00a8  sw          $t7, 0xA8($sp)
    ctx->pc = 0x184620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 15));
    // 0x184624: 0xc063df8  jal         func_18F7E0
    ctx->pc = 0x184624u;
    SET_GPR_U32(ctx, 31, 0x18462Cu);
    ctx->pc = 0x184628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184624u;
    // 0x184628: 0xafae00a4  sw          $t6, 0xA4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F7E0u, 0x184624u, 0x18462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18462Cu;
label_18462c:
    // 0x18462c: 0xc063db6  jal         func_18F6D8
    ctx->pc = 0x18462Cu;
    SET_GPR_U32(ctx, 31, 0x184634u);
    ctx->pc = 0x184630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18462Cu;
    // 0x184630: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F6D8u, 0x18462Cu, 0x184634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184634u;
label_184634:
    // 0x184634: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x184634u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_184638:
    // 0x184638: 0xdfb00120  ld          $s0, 0x120($sp)
    ctx->pc = 0x184638u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x18463c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18463cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184640: 0xdfb10128  ld          $s1, 0x128($sp)
    ctx->pc = 0x184640u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x184644: 0xdfb20130  ld          $s2, 0x130($sp)
    ctx->pc = 0x184644u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x184648: 0xdfb30138  ld          $s3, 0x138($sp)
    ctx->pc = 0x184648u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x18464c: 0xdfb40140  ld          $s4, 0x140($sp)
    ctx->pc = 0x18464cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x184650: 0xdfb50148  ld          $s5, 0x148($sp)
    ctx->pc = 0x184650u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x184654: 0xdfb60150  ld          $s6, 0x150($sp)
    ctx->pc = 0x184654u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x184658: 0xdfb70158  ld          $s7, 0x158($sp)
    ctx->pc = 0x184658u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x18465c: 0xdfbe0160  ld          $fp, 0x160($sp)
    ctx->pc = 0x18465cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x184660: 0xdfbf0168  ld          $ra, 0x168($sp)
    ctx->pc = 0x184660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x184664: 0xc7b50174  lwc1        $f21, 0x174($sp)
    ctx->pc = 0x184664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x184668: 0xc7b40170  lwc1        $f20, 0x170($sp)
    ctx->pc = 0x184668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18466c: 0x3e00008  jr          $ra
    ctx->pc = 0x18466Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18466Cu;
        // 0x184670: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18466Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184674u;
label_184674:
    // 0x184674: 0xdfaf0110  ld          $t7, 0x110($sp)
    ctx->pc = 0x184674u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x184678: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x184678u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x18467c: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x18467Cu;
    {
        const bool branch_taken_0x18467c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18467Cu;
        // 0x184680: 0xffaf0110  sd          $t7, 0x110($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18467c) {
            ctx->pc = 0x184508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184508;
        }
    }
    ctx->pc = 0x184684u;
label_184684:
    // 0x184684: 0x86240004  lh          $a0, 0x4($s1)
    ctx->pc = 0x184684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x184688: 0xc0619f8  jal         func_1867E0
    ctx->pc = 0x184688u;
    SET_GPR_U32(ctx, 31, 0x184690u);
    ctx->pc = 0x18468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184688u;
    // 0x18468c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1867E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1867E0u, 0x184688u, 0x184690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184690u;
label_184690:
    // 0x184690: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x184690u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x184694: 0x86240004  lh          $a0, 0x4($s1)
    ctx->pc = 0x184694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x184698: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x184698u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18469c: 0xc0619f8  jal         func_1867E0
    ctx->pc = 0x18469Cu;
    SET_GPR_U32(ctx, 31, 0x1846A4u);
    ctx->pc = 0x1846A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18469Cu;
    // 0x1846a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1867E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1867E0u, 0x18469Cu, 0x1846A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1846A4u;
label_1846a4:
    // 0x1846a4: 0x1000ff0e  b           . + 4 + (-0xF2 << 2)
    ctx->pc = 0x1846A4u;
    {
        const bool branch_taken_0x1846a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1846A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1846A4u;
        // 0x1846a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1846a4) {
            ctx->pc = 0x1842E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1842e0;
        }
    }
    ctx->pc = 0x1846ACu;
label_1846ac:
    // 0x1846ac: 0x107840  sll         $t7, $s0, 1
    ctx->pc = 0x1846acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1846b0: 0x1f56821  addu        $t5, $t7, $s5
    ctx->pc = 0x1846b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x1846b4: 0x85ae0000  lh          $t6, 0x0($t5)
    ctx->pc = 0x1846b4u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1846b8: 0x5c0ff0e  bltz        $t6, . + 4 + (-0xF2 << 2)
    ctx->pc = 0x1846B8u;
    {
        const bool branch_taken_0x1846b8 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x1846BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1846B8u;
        // 0x1846bc: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1846b8) {
            ctx->pc = 0x1842F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1842f4;
        }
    }
    ctx->pc = 0x1846C0u;
    // 0x1846c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1846c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1846c4: 0xa5af0000  sh          $t7, 0x0($t5)
    ctx->pc = 0x1846c4u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x1846c8: 0xc060f6a  jal         func_183DA8
    ctx->pc = 0x1846C8u;
    SET_GPR_U32(ctx, 31, 0x1846D0u);
    ctx->pc = 0x1846CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1846C8u;
    // 0x1846cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183DA8u, 0x1846C8u, 0x1846D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1846D0u;
label_1846d0:
    // 0x1846d0: 0x1000ff06  b           . + 4 + (-0xFA << 2)
    ctx->pc = 0x1846D0u;
    {
        const bool branch_taken_0x1846d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1846d0) {
            ctx->pc = 0x1842ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1842ec;
        }
    }
    ctx->pc = 0x1846D8u;
}
