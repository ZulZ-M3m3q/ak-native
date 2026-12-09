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

// Function: sub_00118430
// Address: 0x118430 - 0x1185f0
void sub_00118430_0x118430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118430_0x118430");
#endif

    switch (ctx->pc) {
        case 0x118490u: goto label_118490;
        case 0x118494u: goto label_118494;
        case 0x1184a8u: goto label_1184a8;
        case 0x1185dcu: goto label_1185dc;
        case 0x1185e8u: goto label_1185e8;
        default: break;
    }

    ctx->pc = 0x118430u;

    // 0x118430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x118430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x118434: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x118434u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x118438: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11843c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11843cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x118440: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x118440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x118444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x118444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118448: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x118448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x11844c: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x11844cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118450: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x118450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x118454: 0x25ed00c0  addiu       $t5, $t7, 0xC0
    ctx->pc = 0x118454u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x118458: 0x91ae02a8  lbu         $t6, 0x2A8($t5)
    ctx->pc = 0x118458u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 680)));
    // 0x11845c: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x11845Cu;
    {
        const bool branch_taken_0x11845c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x118460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11845Cu;
        // 0x118460: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11845c) {
            ctx->pc = 0x1184A8u;
            goto label_1184a8;
        }
    }
    ctx->pc = 0x118464u;
    // 0x118464: 0x8dae0408  lw          $t6, 0x408($t5)
    ctx->pc = 0x118464u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1032)));
    // 0x118468: 0x240f0012  addiu       $t7, $zero, 0x12
    ctx->pc = 0x118468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x11846c: 0x55cf000f  bnel        $t6, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x11846Cu;
    {
        const bool branch_taken_0x11846c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11846c) {
            ctx->pc = 0x118470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11846Cu;
            // 0x118470: 0x85ae02f2  lh          $t6, 0x2F2($t5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 754)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1184ACu;
            goto label_1184ac;
        }
    }
    ctx->pc = 0x118474u;
    // 0x118474: 0x8daf0414  lw          $t7, 0x414($t5)
    ctx->pc = 0x118474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1044)));
    // 0x118478: 0x8dae004c  lw          $t6, 0x4C($t5)
    ctx->pc = 0x118478u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 76)));
    // 0x11847c: 0xadaf0234  sw          $t7, 0x234($t5)
    ctx->pc = 0x11847cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 564), GPR_U32(ctx, 15));
    // 0x118480: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x118480u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x118484: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x118484u;
    {
        const bool branch_taken_0x118484 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x118484) {
            ctx->pc = 0x118488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118484u;
            // 0x118488: 0xadae0234  sw          $t6, 0x234($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 564), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11848Cu;
            goto label_11848c;
        }
    }
    ctx->pc = 0x11848Cu;
label_11848c:
    // 0x11848c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x11848cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_118490:
    // 0x118490: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x118490u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_118494:
    // 0x118494: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118494u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118498: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x118498u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11849c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11849cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1184a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1184A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1184A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184A0u;
        // 0x1184a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1184A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1184A8u;
label_1184a8:
    // 0x1184a8: 0x85ae02f2  lh          $t6, 0x2F2($t5)
    ctx->pc = 0x1184a8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 754)));
label_1184ac:
    // 0x1184ac: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1184acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1184b0: 0x15cffff8  bne         $t6, $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1184B0u;
    {
        const bool branch_taken_0x1184b0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1184B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184B0u;
        // 0x1184b4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1184b0) {
            ctx->pc = 0x118494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118494;
        }
    }
    ctx->pc = 0x1184B8u;
    // 0x1184b8: 0x8dab0140  lw          $t3, 0x140($t5)
    ctx->pc = 0x1184b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 320)));
    // 0x1184bc: 0x240e0009  addiu       $t6, $zero, 0x9
    ctx->pc = 0x1184bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1184c0: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1184C0u;
    {
        const bool branch_taken_0x1184c0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x1184C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184C0u;
        // 0x1184c4: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1184c0) {
            ctx->pc = 0x1184D8u;
            goto label_1184d8;
        }
    }
    ctx->pc = 0x1184C8u;
    // 0x1184c8: 0x8daf0144  lw          $t7, 0x144($t5)
    ctx->pc = 0x1184c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 324)));
    // 0x1184cc: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1184CCu;
    {
        const bool branch_taken_0x1184cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1184D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184CCu;
        // 0x1184d0: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1184cc) {
            ctx->pc = 0x1184D8u;
            goto label_1184d8;
        }
    }
    ctx->pc = 0x1184D4u;
    // 0x1184d4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1184d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1184d8:
    // 0x1184d8: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x1184d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x1184dc: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1184DCu;
    {
        const bool branch_taken_0x1184dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1184E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184DCu;
        // 0x1184e0: 0x240f0064  addiu       $t7, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1184dc) {
            ctx->pc = 0x1184E8u;
            goto label_1184e8;
        }
    }
    ctx->pc = 0x1184E4u;
    // 0x1184e4: 0xadaf0234  sw          $t7, 0x234($t5)
    ctx->pc = 0x1184e4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 564), GPR_U32(ctx, 15));
label_1184e8:
    // 0x1184e8: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x1184e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1184ec: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1184ECu;
    {
        const bool branch_taken_0x1184ec = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x1184F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184ECu;
        // 0x1184f0: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1184ec) {
            ctx->pc = 0x118504u;
            goto label_118504;
        }
    }
    ctx->pc = 0x1184F4u;
    // 0x1184f4: 0x8daf0144  lw          $t7, 0x144($t5)
    ctx->pc = 0x1184f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 324)));
    // 0x1184f8: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1184F8u;
    {
        const bool branch_taken_0x1184f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1184FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184F8u;
        // 0x1184fc: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1184f8) {
            ctx->pc = 0x118504u;
            goto label_118504;
        }
    }
    ctx->pc = 0x118500u;
    // 0x118500: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x118500u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_118504:
    // 0x118504: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x118504u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x118508: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x118508u;
    {
        const bool branch_taken_0x118508 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118508u;
        // 0x11850c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118508) {
            ctx->pc = 0x118548u;
            goto label_118548;
        }
    }
    ctx->pc = 0x118510u;
    // 0x118510: 0xc5a0004c  lwc1        $f0, 0x4C($t5)
    ctx->pc = 0x118510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118514: 0x25efa108  addiu       $t7, $t7, -0x5EF8
    ctx->pc = 0x118514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942984));
    // 0x118518: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x118518u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x11851c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11851cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x118520: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x118520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118524: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x118524u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x118528: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x118528u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11852c: 0x25efa10c  addiu       $t7, $t7, -0x5EF4
    ctx->pc = 0x11852cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942988));
    // 0x118530: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x118530u;
    { uint32_t bits = FAST_READ32(0x37A10Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x118534: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x118534u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x118538: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x118538u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11853c: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x11853cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x118540: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x118540u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118544: 0xadaf0234  sw          $t7, 0x234($t5)
    ctx->pc = 0x118544u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 564), GPR_U32(ctx, 15));
label_118548:
    // 0x118548: 0x240e000b  addiu       $t6, $zero, 0xB
    ctx->pc = 0x118548u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x11854c: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x11854Cu;
    {
        const bool branch_taken_0x11854c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x118550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11854Cu;
        // 0x118550: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11854c) {
            ctx->pc = 0x118564u;
            goto label_118564;
        }
    }
    ctx->pc = 0x118554u;
    // 0x118554: 0x8daf0144  lw          $t7, 0x144($t5)
    ctx->pc = 0x118554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 324)));
    // 0x118558: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x118558u;
    {
        const bool branch_taken_0x118558 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x11855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118558u;
        // 0x11855c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118558) {
            ctx->pc = 0x118564u;
            goto label_118564;
        }
    }
    ctx->pc = 0x118560u;
    // 0x118560: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x118560u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_118564:
    // 0x118564: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x118564u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x118568: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x118568u;
    {
        const bool branch_taken_0x118568 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118568u;
        // 0x11856c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118568) {
            ctx->pc = 0x1185A8u;
            goto label_1185a8;
        }
    }
    ctx->pc = 0x118570u;
    // 0x118570: 0xc5a0004c  lwc1        $f0, 0x4C($t5)
    ctx->pc = 0x118570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118574: 0x25efa110  addiu       $t7, $t7, -0x5EF0
    ctx->pc = 0x118574u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942992));
    // 0x118578: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x118578u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x11857c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11857cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x118580: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x118580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118584: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x118584u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x118588: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x118588u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11858c: 0x25efa10c  addiu       $t7, $t7, -0x5EF4
    ctx->pc = 0x11858cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942988));
    // 0x118590: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x118590u;
    { uint32_t bits = FAST_READ32(0x37A10Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x118594: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x118594u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x118598: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x118598u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11859c: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x11859cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1185a0: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1185a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1185a4: 0xadaf0234  sw          $t7, 0x234($t5)
    ctx->pc = 0x1185a4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 564), GPR_U32(ctx, 15));
label_1185a8:
    // 0x1185a8: 0x8dae0408  lw          $t6, 0x408($t5)
    ctx->pc = 0x1185a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1032)));
    // 0x1185ac: 0x240f0012  addiu       $t7, $zero, 0x12
    ctx->pc = 0x1185acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1185b0: 0x15cfffb7  bne         $t6, $t7, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1185B0u;
    {
        const bool branch_taken_0x1185b0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1185B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1185B0u;
        // 0x1185b4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1185b0) {
            ctx->pc = 0x118490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118490;
        }
    }
    ctx->pc = 0x1185B8u;
    // 0x1185b8: 0x8daf0260  lw          $t7, 0x260($t5)
    ctx->pc = 0x1185b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 608)));
    // 0x1185bc: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1185bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1185c0: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1185c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1185c4: 0x8dee0290  lw          $t6, 0x290($t7)
    ctx->pc = 0x1185c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 656)));
    // 0x1185c8: 0x51c0ffb2  beql        $t6, $zero, . + 4 + (-0x4E << 2)
    ctx->pc = 0x1185C8u;
    {
        const bool branch_taken_0x1185c8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1185c8) {
            ctx->pc = 0x1185CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1185C8u;
            // 0x1185cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118494;
        }
    }
    ctx->pc = 0x1185D0u;
    // 0x1185d0: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x1185d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x1185d4: 0xc045608  jal         func_115820
    ctx->pc = 0x1185D4u;
    SET_GPR_U32(ctx, 31, 0x1185DCu);
    ctx->pc = 0x1185D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1185D4u;
    // 0x1185d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115820u, 0x1185D4u, 0x1185DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1185DCu;
label_1185dc:
    // 0x1185dc: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x1185dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x1185e0: 0xc045450  jal         func_115140
    ctx->pc = 0x1185E0u;
    SET_GPR_U32(ctx, 31, 0x1185E8u);
    ctx->pc = 0x1185E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1185E0u;
    // 0x1185e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115140u, 0x1185E0u, 0x1185E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1185E8u;
label_1185e8:
    // 0x1185e8: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x1185E8u;
    {
        const bool branch_taken_0x1185e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1185ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1185E8u;
        // 0x1185ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1185e8) {
            ctx->pc = 0x118494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118494;
        }
    }
    ctx->pc = 0x1185F0u;
}
