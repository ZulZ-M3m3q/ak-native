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

// Function: sub_00148248
// Address: 0x148248 - 0x148f30
void sub_00148248_0x148248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148248_0x148248");
#endif

    switch (ctx->pc) {
        case 0x1482a0u: goto label_1482a0;
        case 0x148364u: goto label_148364;
        case 0x1483a4u: goto label_1483a4;
        case 0x1483ccu: goto label_1483cc;
        case 0x148400u: goto label_148400;
        case 0x148418u: goto label_148418;
        case 0x148450u: goto label_148450;
        case 0x148458u: goto label_148458;
        case 0x148478u: goto label_148478;
        case 0x148480u: goto label_148480;
        case 0x1484a0u: goto label_1484a0;
        case 0x1484a8u: goto label_1484a8;
        case 0x1484ecu: goto label_1484ec;
        case 0x1484f0u: goto label_1484f0;
        case 0x148534u: goto label_148534;
        case 0x148538u: goto label_148538;
        case 0x14857cu: goto label_14857c;
        case 0x148580u: goto label_148580;
        case 0x1485c4u: goto label_1485c4;
        case 0x1485c8u: goto label_1485c8;
        case 0x14860cu: goto label_14860c;
        case 0x148610u: goto label_148610;
        case 0x148654u: goto label_148654;
        case 0x148658u: goto label_148658;
        case 0x148690u: goto label_148690;
        case 0x1486c8u: goto label_1486c8;
        case 0x1486f0u: goto label_1486f0;
        case 0x148700u: goto label_148700;
        case 0x148704u: goto label_148704;
        case 0x148738u: goto label_148738;
        case 0x14873cu: goto label_14873c;
        case 0x148764u: goto label_148764;
        case 0x148774u: goto label_148774;
        case 0x14878cu: goto label_14878c;
        case 0x1487a0u: goto label_1487a0;
        case 0x14882cu: goto label_14882c;
        case 0x148834u: goto label_148834;
        case 0x1488a0u: goto label_1488a0;
        case 0x1488a8u: goto label_1488a8;
        case 0x1488d0u: goto label_1488d0;
        case 0x1488d8u: goto label_1488d8;
        case 0x14890cu: goto label_14890c;
        case 0x148944u: goto label_148944;
        case 0x148960u: goto label_148960;
        case 0x148998u: goto label_148998;
        case 0x1489c8u: goto label_1489c8;
        case 0x1489f0u: goto label_1489f0;
        case 0x148a18u: goto label_148a18;
        case 0x148a40u: goto label_148a40;
        case 0x148a68u: goto label_148a68;
        case 0x148a90u: goto label_148a90;
        case 0x148ab8u: goto label_148ab8;
        case 0x148ad4u: goto label_148ad4;
        case 0x148adcu: goto label_148adc;
        case 0x148b44u: goto label_148b44;
        case 0x148b4cu: goto label_148b4c;
        case 0x148b8cu: goto label_148b8c;
        case 0x148ba8u: goto label_148ba8;
        case 0x148bb8u: goto label_148bb8;
        case 0x148bd0u: goto label_148bd0;
        case 0x148bd4u: goto label_148bd4;
        case 0x148bdcu: goto label_148bdc;
        case 0x148c08u: goto label_148c08;
        case 0x148c78u: goto label_148c78;
        case 0x148c80u: goto label_148c80;
        case 0x148cc8u: goto label_148cc8;
        case 0x148ce4u: goto label_148ce4;
        case 0x148cf4u: goto label_148cf4;
        case 0x148d10u: goto label_148d10;
        case 0x148d18u: goto label_148d18;
        case 0x148d84u: goto label_148d84;
        case 0x148d8cu: goto label_148d8c;
        case 0x148dd4u: goto label_148dd4;
        case 0x148df0u: goto label_148df0;
        case 0x148e00u: goto label_148e00;
        case 0x148e1cu: goto label_148e1c;
        case 0x148e38u: goto label_148e38;
        case 0x148e78u: goto label_148e78;
        case 0x148e80u: goto label_148e80;
        case 0x148ee4u: goto label_148ee4;
        case 0x148eecu: goto label_148eec;
        case 0x148ef8u: goto label_148ef8;
        case 0x148f08u: goto label_148f08;
        case 0x148f18u: goto label_148f18;
        case 0x148f20u: goto label_148f20;
        default: break;
    }

    ctx->pc = 0x148248u;

    // 0x148248: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x148248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14824c: 0xe7b5003c  swc1        $f21, 0x3C($sp)
    ctx->pc = 0x14824cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x148250: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x148250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x148254: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x148254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x148258: 0xe7b40038  swc1        $f20, 0x38($sp)
    ctx->pc = 0x148258u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x14825c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14825cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148260: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x148260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x148264: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x148264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x148268: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x148268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14826c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x14826cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x148270: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x148270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x148274: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x148274u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x148278: 0x8c8500d0  lw          $a1, 0xD0($a0)
    ctx->pc = 0x148278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x14827c: 0x8c8f00ec  lw          $t7, 0xEC($a0)
    ctx->pc = 0x14827cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x148280: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x148280u;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
    // 0x148284: 0x8cae005c  lw          $t6, 0x5C($a1)
    ctx->pc = 0x148284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x148288: 0xf79c0  sll         $t7, $t7, 7
    ctx->pc = 0x148288u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 7));
    // 0x14828c: 0x1cf9021  addu        $s2, $t6, $t7
    ctx->pc = 0x14828cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x148290: 0x12400323  beqz        $s2, . + 4 + (0x323 << 2)
    ctx->pc = 0x148290u;
    {
        const bool branch_taken_0x148290 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x148294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148290u;
        // 0x148294: 0xa0682d  daddu       $t5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148290) {
            ctx->pc = 0x148F20u;
            goto label_148f20;
        }
    }
    ctx->pc = 0x148298u;
    // 0x148298: 0xde510000  ld          $s1, 0x0($s2)
    ctx->pc = 0x148298u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14829c: 0x8e550068  lw          $s5, 0x68($s2)
    ctx->pc = 0x14829cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_1482a0:
    // 0x1482a0: 0x960f00e4  lhu         $t7, 0xE4($s0)
    ctx->pc = 0x1482a0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x1482a4: 0x51e00174  beql        $t7, $zero, . + 4 + (0x174 << 2)
    ctx->pc = 0x1482A4u;
    {
        const bool branch_taken_0x1482a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1482a4) {
            ctx->pc = 0x1482A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1482A4u;
            // 0x1482a8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148878u;
            goto label_148878;
        }
    }
    ctx->pc = 0x1482ACu;
    // 0x1482ac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1482acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1482b0: 0xf7afc  dsll32      $t7, $t7, 11
    ctx->pc = 0x1482b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 11));
    // 0x1482b4: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x1482b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x1482b8: 0x11e0003a  beqz        $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x1482B8u;
    {
        const bool branch_taken_0x1482b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1482BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1482B8u;
        // 0x1482bc: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1482b8) {
            ctx->pc = 0x1483A4u;
            goto label_1483a4;
        }
    }
    ctx->pc = 0x1482C0u;
    // 0x1482c0: 0xf7a7c  dsll32      $t7, $t7, 9
    ctx->pc = 0x1482c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 9));
    // 0x1482c4: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x1482c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x1482c8: 0x11e00308  beqz        $t7, . + 4 + (0x308 << 2)
    ctx->pc = 0x1482C8u;
    {
        const bool branch_taken_0x1482c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1482CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1482C8u;
        // 0x1482cc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1482c8) {
            ctx->pc = 0x148EECu;
            goto label_148eec;
        }
    }
    ctx->pc = 0x1482D0u;
    // 0x1482d0: 0xf7abc  dsll32      $t7, $t7, 10
    ctx->pc = 0x1482d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 10));
    // 0x1482d4: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x1482d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x1482d8: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x1482D8u;
    {
        const bool branch_taken_0x1482d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1482DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1482D8u;
        // 0x1482dc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1482d8) {
            ctx->pc = 0x14833Cu;
            goto label_14833c;
        }
    }
    ctx->pc = 0x1482E0u;
    // 0x1482e0: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x1482e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x1482e4: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x1482e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x1482e8: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1482E8u;
    {
        const bool branch_taken_0x1482e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1482ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1482E8u;
        // 0x1482ec: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1482e8) {
            ctx->pc = 0x148300u;
            goto label_148300;
        }
    }
    ctx->pc = 0x1482F0u;
    // 0x1482f0: 0x8caf0050  lw          $t7, 0x50($a1)
    ctx->pc = 0x1482f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x1482f4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1482f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1482f8: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1482f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1482fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1482fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_148300:
    // 0x148300: 0xf7efc  dsll32      $t7, $t7, 27
    ctx->pc = 0x148300u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 27));
    // 0x148304: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148304u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148308: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x148308u;
    {
        const bool branch_taken_0x148308 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148308u;
        // 0x14830c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148308) {
            ctx->pc = 0x148320u;
            goto label_148320;
        }
    }
    ctx->pc = 0x148310u;
    // 0x148310: 0x8caf0050  lw          $t7, 0x50($a1)
    ctx->pc = 0x148310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x148314: 0xc5e00004  lwc1        $f0, 0x4($t7)
    ctx->pc = 0x148314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148318: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x148318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x14831c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x14831cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_148320:
    // 0x148320: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x148320u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x148324: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148324u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148328: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x148328u;
    {
        const bool branch_taken_0x148328 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148328u;
        // 0x14832c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148328) {
            ctx->pc = 0x148340u;
            goto label_148340;
        }
    }
    ctx->pc = 0x148330u;
    // 0x148330: 0x8caf0050  lw          $t7, 0x50($a1)
    ctx->pc = 0x148330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x148334: 0xc5e00008  lwc1        $f0, 0x8($t7)
    ctx->pc = 0x148334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148338: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x148338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_14833c:
    // 0x14833c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x14833cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_148340:
    // 0x148340: 0xf7a7c  dsll32      $t7, $t7, 9
    ctx->pc = 0x148340u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 9));
    // 0x148344: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148344u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148348: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x148348u;
    {
        const bool branch_taken_0x148348 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x148348) {
            ctx->pc = 0x14834Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148348u;
            // 0x14834c: 0x8dad0024  lw          $t5, 0x24($t5) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14836Cu;
            goto label_14836c;
        }
    }
    ctx->pc = 0x148350u;
    // 0x148350: 0x8ca50054  lw          $a1, 0x54($a1)
    ctx->pc = 0x148350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x148354: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x148354u;
    {
        const bool branch_taken_0x148354 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x148354) {
            ctx->pc = 0x148358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148354u;
            // 0x148358: 0x8dad0024  lw          $t5, 0x24($t5) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14836Cu;
            goto label_14836c;
        }
    }
    ctx->pc = 0x14835Cu;
    // 0x14835c: 0xc051538  jal         func_1454E0
    ctx->pc = 0x14835Cu;
    SET_GPR_U32(ctx, 31, 0x148364u);
    ctx->pc = 0x148360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14835Cu;
    // 0x148360: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x14835Cu, 0x148364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148364u;
label_148364:
    // 0x148364: 0x8e0d00d0  lw          $t5, 0xD0($s0)
    ctx->pc = 0x148364u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x148368: 0x8dad0024  lw          $t5, 0x24($t5)
    ctx->pc = 0x148368u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_14836c:
    // 0x14836c: 0x11a0000d  beqz        $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x14836Cu;
    {
        const bool branch_taken_0x14836c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x148370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14836Cu;
        // 0x148370: 0x240e0003  addiu       $t6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14836c) {
            ctx->pc = 0x1483A4u;
            goto label_1483a4;
        }
    }
    ctx->pc = 0x148374u;
    // 0x148374: 0xe727c  dsll32      $t6, $t6, 9
    ctx->pc = 0x148374u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 9));
    // 0x148378: 0x22e7824  and         $t7, $s1, $t6
    ctx->pc = 0x148378u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 14));
    // 0x14837c: 0x15ee02ae  bne         $t7, $t6, . + 4 + (0x2AE << 2)
    ctx->pc = 0x14837Cu;
    {
        const bool branch_taken_0x14837c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x148380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14837Cu;
        // 0x148380: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14837c) {
            ctx->pc = 0x148E38u;
            goto label_148e38;
        }
    }
    ctx->pc = 0x148384u;
    // 0x148384: 0x79af0000  lq          $t7, 0x0($t5)
    ctx->pc = 0x148384u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x148388: 0x7e0f0090  sq          $t7, 0x90($s0)
    ctx->pc = 0x148388u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 15));
    // 0x14838c: 0x79ae0010  lq          $t6, 0x10($t5)
    ctx->pc = 0x14838cu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x148390: 0x7e0e00a0  sq          $t6, 0xA0($s0)
    ctx->pc = 0x148390u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), GPR_VEC(ctx, 14));
    // 0x148394: 0x79af0020  lq          $t7, 0x20($t5)
    ctx->pc = 0x148394u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x148398: 0x7e0f00b0  sq          $t7, 0xB0($s0)
    ctx->pc = 0x148398u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 15));
    // 0x14839c: 0x79ae0030  lq          $t6, 0x30($t5)
    ctx->pc = 0x14839cu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x1483a0: 0x7e0e00c0  sq          $t6, 0xC0($s0)
    ctx->pc = 0x1483a0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), GPR_VEC(ctx, 14));
label_1483a4:
    // 0x1483a4: 0x1220012d  beqz        $s1, . + 4 + (0x12D << 2)
    ctx->pc = 0x1483A4u;
    {
        const bool branch_taken_0x1483a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1483A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1483A4u;
        // 0x1483a8: 0x3c0f0010  lui         $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1483a4) {
            ctx->pc = 0x14885Cu;
            goto label_14885c;
        }
    }
    ctx->pc = 0x1483ACu;
    // 0x1483ac: 0x2af7824  and         $t7, $s5, $t7
    ctx->pc = 0x1483acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1483b0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1483B0u;
    {
        const bool branch_taken_0x1483b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1483B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1483B0u;
        // 0x1483b4: 0x240f003f  addiu       $t7, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1483b0) {
            ctx->pc = 0x1483D0u;
            goto label_1483d0;
        }
    }
    ctx->pc = 0x1483B8u;
    // 0x1483b8: 0x8e0500d4  lw          $a1, 0xD4($s0)
    ctx->pc = 0x1483b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
    // 0x1483bc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1483BCu;
    {
        const bool branch_taken_0x1483bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1483C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1483BCu;
        // 0x1483c0: 0x24a50054  addiu       $a1, $a1, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1483bc) {
            ctx->pc = 0x1483D0u;
            goto label_1483d0;
        }
    }
    ctx->pc = 0x1483C4u;
    // 0x1483c4: 0xc051538  jal         func_1454E0
    ctx->pc = 0x1483C4u;
    SET_GPR_U32(ctx, 31, 0x1483CCu);
    ctx->pc = 0x1483C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1483C4u;
    // 0x1483c8: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x1483C4u, 0x1483CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1483CCu;
label_1483cc:
    // 0x1483cc: 0x240f003f  addiu       $t7, $zero, 0x3F
    ctx->pc = 0x1483ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_1483d0:
    // 0x1483d0: 0xf78bc  dsll32      $t7, $t7, 2
    ctx->pc = 0x1483d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 2));
    // 0x1483d4: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x1483d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x1483d8: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1483D8u;
    {
        const bool branch_taken_0x1483d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1483d8) {
            ctx->pc = 0x1483DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1483D8u;
            // 0x1483dc: 0x8e0c00e0  lw          $t4, 0xE0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1483F0u;
            goto label_1483f0;
        }
    }
    ctx->pc = 0x1483E0u;
    // 0x1483e0: 0x32af0080  andi        $t7, $s5, 0x80
    ctx->pc = 0x1483e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
    // 0x1483e4: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1483E4u;
    {
        const bool branch_taken_0x1483e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1483E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1483E4u;
        // 0x1483e8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1483e4) {
            ctx->pc = 0x148434u;
            goto label_148434;
        }
    }
    ctx->pc = 0x1483ECu;
    // 0x1483ec: 0x8e0c00e0  lw          $t4, 0xE0($s0)
    ctx->pc = 0x1483ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
label_1483f0:
    // 0x1483f0: 0x580028a  bltz        $t4, . + 4 + (0x28A << 2)
    ctx->pc = 0x1483F0u;
    {
        const bool branch_taken_0x1483f0 = (GPR_S64(ctx, 12) < 0);
        ctx->pc = 0x1483F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1483F0u;
        // 0x1483f4: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1483f0) {
            ctx->pc = 0x148E1Cu;
            goto label_148e1c;
        }
    }
    ctx->pc = 0x1483F8u;
    // 0x1483f8: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1483f8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1483fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1483fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_148400:
    // 0x148400: 0xc6000110  lwc1        $f0, 0x110($s0)
    ctx->pc = 0x148400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148404: 0x1ad7818  mult        $t7, $t5, $t5
    ctx->pc = 0x148404u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x148408: 0x5e0027d  bltz        $t7, . + 4 + (0x27D << 2)
    ctx->pc = 0x148408u;
    {
        const bool branch_taken_0x148408 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x14840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148408u;
        // 0x14840c: 0x46010542  mul.s       $f21, $f0, $f1 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148408) {
            ctx->pc = 0x148E00u;
            goto label_148e00;
        }
    }
    ctx->pc = 0x148410u;
    // 0x148410: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x148410u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x148414: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x148414u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_148418:
    // 0x148418: 0xc6000118  lwc1        $f0, 0x118($s0)
    ctx->pc = 0x148418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14841c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14841cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148420: 0x25efaa0c  addiu       $t7, $t7, -0x55F4
    ctx->pc = 0x148420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945292));
    // 0x148424: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x148424u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x148428: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x148428u;
    { uint32_t bits = FAST_READ32(0x37AA0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14842c: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x14842cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x148430: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_148434:
    // 0x148434: 0xf78bc  dsll32      $t7, $t7, 2
    ctx->pc = 0x148434u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 2));
    // 0x148438: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148438u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x14843c: 0x11e0022d  beqz        $t7, . + 4 + (0x22D << 2)
    ctx->pc = 0x14843Cu;
    {
        const bool branch_taken_0x14843c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14843Cu;
        // 0x148440: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14843c) {
            ctx->pc = 0x148CF4u;
            goto label_148cf4;
        }
    }
    ctx->pc = 0x148444u;
    // 0x148444: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x148444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148448: 0xc6010044  lwc1        $f1, 0x44($s0)
    ctx->pc = 0x148448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14844c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x14844cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_148450:
    // 0x148450: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x148450u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x148454: 0xe6010054  swc1        $f1, 0x54($s0)
    ctx->pc = 0x148454u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
label_148458:
    // 0x148458: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14845c: 0xf78fc  dsll32      $t7, $t7, 3
    ctx->pc = 0x14845cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 3));
    // 0x148460: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148460u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148464: 0x11e001d4  beqz        $t7, . + 4 + (0x1D4 << 2)
    ctx->pc = 0x148464u;
    {
        const bool branch_taken_0x148464 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148464u;
        // 0x148468: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148464) {
            ctx->pc = 0x148BB8u;
            goto label_148bb8;
        }
    }
    ctx->pc = 0x14846Cu;
    // 0x14846c: 0xc6000038  lwc1        $f0, 0x38($s0)
    ctx->pc = 0x14846cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148470: 0xc6010048  lwc1        $f1, 0x48($s0)
    ctx->pc = 0x148470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148474: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x148474u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_148478:
    // 0x148478: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x148478u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14847c: 0xe6010058  swc1        $f1, 0x58($s0)
    ctx->pc = 0x14847cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
label_148480:
    // 0x148480: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148484: 0xf793c  dsll32      $t7, $t7, 4
    ctx->pc = 0x148484u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 4));
    // 0x148488: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148488u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x14848c: 0x11e0018a  beqz        $t7, . + 4 + (0x18A << 2)
    ctx->pc = 0x14848Cu;
    {
        const bool branch_taken_0x14848c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14848Cu;
        // 0x148490: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14848c) {
            ctx->pc = 0x148AB8u;
            goto label_148ab8;
        }
    }
    ctx->pc = 0x148494u;
    // 0x148494: 0xc600003c  lwc1        $f0, 0x3C($s0)
    ctx->pc = 0x148494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148498: 0xc601004c  lwc1        $f1, 0x4C($s0)
    ctx->pc = 0x148498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14849c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x14849cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_1484a0:
    // 0x1484a0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1484a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1484a4: 0xe601005c  swc1        $f1, 0x5C($s0)
    ctx->pc = 0x1484a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
label_1484a8:
    // 0x1484a8: 0x340f8001  ori         $t7, $zero, 0x8001
    ctx->pc = 0x1484a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x1484ac: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x1484acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x1484b0: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x1484b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x1484b4: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1484B4u;
    {
        const bool branch_taken_0x1484b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1484B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1484B4u;
        // 0x1484b8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1484b4) {
            ctx->pc = 0x1484F0u;
            goto label_1484f0;
        }
    }
    ctx->pc = 0x1484BCu;
    // 0x1484bc: 0xc6000064  lwc1        $f0, 0x64($s0)
    ctx->pc = 0x1484bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1484c0: 0xc6010074  lwc1        $f1, 0x74($s0)
    ctx->pc = 0x1484c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1484c4: 0x25efaa14  addiu       $t7, $t7, -0x55EC
    ctx->pc = 0x1484c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945300));
    // 0x1484c8: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1484c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1484cc: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1484ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1484d0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x1484d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1484d4: 0x4500016e  bc1f        . + 4 + (0x16E << 2)
    ctx->pc = 0x1484D4u;
    {
        const bool branch_taken_0x1484d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1484D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1484D4u;
        // 0x1484d8: 0xe6010064  swc1        $f1, 0x64($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1484d4) {
            ctx->pc = 0x148A90u;
            goto label_148a90;
        }
    }
    ctx->pc = 0x1484DCu;
    // 0x1484dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1484dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1484e0: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x1484e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x1484e4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1484e4u;
    { uint32_t bits = FAST_READ32(0x37AA10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1484e8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1484e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1484ec:
    // 0x1484ec: 0xe6000064  swc1        $f0, 0x64($s0)
    ctx->pc = 0x1484ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
label_1484f0:
    // 0x1484f0: 0x340f8001  ori         $t7, $zero, 0x8001
    ctx->pc = 0x1484f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x1484f4: 0xf7c78  dsll        $t7, $t7, 17
    ctx->pc = 0x1484f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 17);
    // 0x1484f8: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x1484f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x1484fc: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1484FCu;
    {
        const bool branch_taken_0x1484fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1484FCu;
        // 0x148500: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1484fc) {
            ctx->pc = 0x148538u;
            goto label_148538;
        }
    }
    ctx->pc = 0x148504u;
    // 0x148504: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x148504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148508: 0xc6010078  lwc1        $f1, 0x78($s0)
    ctx->pc = 0x148508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14850c: 0x25efaa14  addiu       $t7, $t7, -0x55EC
    ctx->pc = 0x14850cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945300));
    // 0x148510: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x148510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148514: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x148514u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x148518: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x148518u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14851c: 0x45000152  bc1f        . + 4 + (0x152 << 2)
    ctx->pc = 0x14851Cu;
    {
        const bool branch_taken_0x14851c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14851Cu;
        // 0x148520: 0xe6010068  swc1        $f1, 0x68($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14851c) {
            ctx->pc = 0x148A68u;
            goto label_148a68;
        }
    }
    ctx->pc = 0x148524u;
    // 0x148524: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148524u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148528: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148528u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x14852c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14852cu;
    { uint32_t bits = FAST_READ32(0x37AA10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148530: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x148530u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_148534:
    // 0x148534: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x148534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_148538:
    // 0x148538: 0x340f8001  ori         $t7, $zero, 0x8001
    ctx->pc = 0x148538u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x14853c: 0xf7cb8  dsll        $t7, $t7, 18
    ctx->pc = 0x14853cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 18);
    // 0x148540: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148540u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148544: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x148544u;
    {
        const bool branch_taken_0x148544 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148544u;
        // 0x148548: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148544) {
            ctx->pc = 0x148580u;
            goto label_148580;
        }
    }
    ctx->pc = 0x14854Cu;
    // 0x14854c: 0xc600006c  lwc1        $f0, 0x6C($s0)
    ctx->pc = 0x14854cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148550: 0xc601007c  lwc1        $f1, 0x7C($s0)
    ctx->pc = 0x148550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148554: 0x25efaa14  addiu       $t7, $t7, -0x55EC
    ctx->pc = 0x148554u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945300));
    // 0x148558: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x148558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14855c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x14855cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x148560: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x148560u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148564: 0x45000136  bc1f        . + 4 + (0x136 << 2)
    ctx->pc = 0x148564u;
    {
        const bool branch_taken_0x148564 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148564u;
        // 0x148568: 0xe601006c  swc1        $f1, 0x6C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148564) {
            ctx->pc = 0x148A40u;
            goto label_148a40;
        }
    }
    ctx->pc = 0x14856Cu;
    // 0x14856c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14856cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148570: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x148574: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148574u;
    { uint32_t bits = FAST_READ32(0x37AA10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148578: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x148578u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_14857c:
    // 0x14857c: 0xe600006c  swc1        $f0, 0x6C($s0)
    ctx->pc = 0x14857cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
label_148580:
    // 0x148580: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148580u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148584: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x148584u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x148588: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148588u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x14858c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x14858Cu;
    {
        const bool branch_taken_0x14858c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14858Cu;
        // 0x148590: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14858c) {
            ctx->pc = 0x1485C8u;
            goto label_1485c8;
        }
    }
    ctx->pc = 0x148594u;
    // 0x148594: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x148594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148598: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x148598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14859c: 0x25efaa14  addiu       $t7, $t7, -0x55EC
    ctx->pc = 0x14859cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945300));
    // 0x1485a0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1485a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1485a4: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1485a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1485a8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x1485a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1485ac: 0x4500011a  bc1f        . + 4 + (0x11A << 2)
    ctx->pc = 0x1485ACu;
    {
        const bool branch_taken_0x1485ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1485B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1485ACu;
        // 0x1485b0: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1485ac) {
            ctx->pc = 0x148A18u;
            goto label_148a18;
        }
    }
    ctx->pc = 0x1485B4u;
    // 0x1485b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1485b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1485b8: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x1485b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x1485bc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1485bcu;
    { uint32_t bits = FAST_READ32(0x37AA10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1485c0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1485c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1485c4:
    // 0x1485c4: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1485c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_1485c8:
    // 0x1485c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1485c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1485cc: 0xf7efc  dsll32      $t7, $t7, 27
    ctx->pc = 0x1485ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 27));
    // 0x1485d0: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x1485d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x1485d4: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1485D4u;
    {
        const bool branch_taken_0x1485d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1485D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1485D4u;
        // 0x1485d8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1485d4) {
            ctx->pc = 0x148610u;
            goto label_148610;
        }
    }
    ctx->pc = 0x1485DCu;
    // 0x1485dc: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x1485dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1485e0: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x1485e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1485e4: 0x25efaa14  addiu       $t7, $t7, -0x55EC
    ctx->pc = 0x1485e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945300));
    // 0x1485e8: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1485e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1485ec: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1485ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1485f0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x1485f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1485f4: 0x450000fe  bc1f        . + 4 + (0xFE << 2)
    ctx->pc = 0x1485F4u;
    {
        const bool branch_taken_0x1485f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1485F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1485F4u;
        // 0x1485f8: 0xe6010018  swc1        $f1, 0x18($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1485f4) {
            ctx->pc = 0x1489F0u;
            goto label_1489f0;
        }
    }
    ctx->pc = 0x1485FCu;
    // 0x1485fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1485fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148600: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x148604: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148604u;
    { uint32_t bits = FAST_READ32(0x37AA10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148608: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x148608u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_14860c:
    // 0x14860c: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x14860cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_148610:
    // 0x148610: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148614: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x148614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x148618: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148618u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x14861c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x14861Cu;
    {
        const bool branch_taken_0x14861c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14861Cu;
        // 0x148620: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14861c) {
            ctx->pc = 0x148658u;
            goto label_148658;
        }
    }
    ctx->pc = 0x148624u;
    // 0x148624: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x148624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148628: 0xc601002c  lwc1        $f1, 0x2C($s0)
    ctx->pc = 0x148628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14862c: 0x25efaa14  addiu       $t7, $t7, -0x55EC
    ctx->pc = 0x14862cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945300));
    // 0x148630: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x148630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148634: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x148634u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x148638: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x148638u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14863c: 0x450000e2  bc1f        . + 4 + (0xE2 << 2)
    ctx->pc = 0x14863Cu;
    {
        const bool branch_taken_0x14863c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14863Cu;
        // 0x148640: 0xe601001c  swc1        $f1, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14863c) {
            ctx->pc = 0x1489C8u;
            goto label_1489c8;
        }
    }
    ctx->pc = 0x148644u;
    // 0x148644: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148644u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148648: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x14864c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14864cu;
    { uint32_t bits = FAST_READ32(0x37AA10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148650: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x148650u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_148654:
    // 0x148654: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x148654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_148658:
    // 0x148658: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14865c: 0xf7cbc  dsll32      $t7, $t7, 18
    ctx->pc = 0x14865cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 18));
    // 0x148660: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148660u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148664: 0x51e000d4  beql        $t7, $zero, . + 4 + (0xD4 << 2)
    ctx->pc = 0x148664u;
    {
        const bool branch_taken_0x148664 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x148664) {
            ctx->pc = 0x148668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148664u;
            // 0x148668: 0xc6000100  lwc1        $f0, 0x100($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1489B8u;
            goto label_1489b8;
        }
    }
    ctx->pc = 0x14866Cu;
    // 0x14866c: 0x960e00f4  lhu         $t6, 0xF4($s0)
    ctx->pc = 0x14866cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 244)));
    // 0x148670: 0x8e0c00e0  lw          $t4, 0xE0($s0)
    ctx->pc = 0x148670u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x148674: 0x15cc00c8  bne         $t6, $t4, . + 4 + (0xC8 << 2)
    ctx->pc = 0x148674u;
    {
        const bool branch_taken_0x148674 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x148678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148674u;
        // 0x148678: 0x18e782b  sltu        $t7, $t4, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148674) {
            ctx->pc = 0x148998u;
            goto label_148998;
        }
    }
    ctx->pc = 0x14867Cu;
    // 0x14867c: 0x32af0002  andi        $t7, $s5, 0x2
    ctx->pc = 0x14867cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
    // 0x148680: 0x51e000b7  beql        $t7, $zero, . + 4 + (0xB7 << 2)
    ctx->pc = 0x148680u;
    {
        const bool branch_taken_0x148680 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x148680) {
            ctx->pc = 0x148684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148680u;
            // 0x148684: 0x964e006c  lhu         $t6, 0x6C($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148960u;
            goto label_148960;
        }
    }
    ctx->pc = 0x148688u;
    // 0x148688: 0xc051574  jal         func_1455D0
    ctx->pc = 0x148688u;
    SET_GPR_U32(ctx, 31, 0x148690u);
    ctx->pc = 0x14868Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148688u;
    // 0x14868c: 0x9644006c  lhu         $a0, 0x6C($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x148688u, 0x148690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148690u;
label_148690:
    // 0x148690: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x148690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x148694: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x148694u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x148698: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x148698u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x14869c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x14869cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1486a0: 0x8e0c00e0  lw          $t4, 0xE0($s0)
    ctx->pc = 0x1486a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x1486a4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1486a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1486a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1486a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1486ac: 0x25efaa1c  addiu       $t7, $t7, -0x55E4
    ctx->pc = 0x1486acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945308));
    // 0x1486b0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1486b0u;
    { uint32_t bits = FAST_READ32(0x37AA1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1486b4: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1486b4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1486b8: 0x0  nop
    ctx->pc = 0x1486b8u;
    // NOP
    // 0x1486bc: 0x0  nop
    ctx->pc = 0x1486bcu;
    // NOP
    // 0x1486c0: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1486c0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1486c4: 0x960f00e4  lhu         $t7, 0xE4($s0)
    ctx->pc = 0x1486c4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
label_1486c8:
    // 0x1486c8: 0x964e0070  lhu         $t6, 0x70($s2)
    ctx->pc = 0x1486c8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x1486cc: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1486ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1486d0: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1486d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1486d4: 0x11ee000a  beq         $t7, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1486D4u;
    {
        const bool branch_taken_0x1486d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1486D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1486D4u;
        // 0x1486d8: 0x1ee7823  subu        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1486d4) {
            ctx->pc = 0x148700u;
            goto label_148700;
        }
    }
    ctx->pc = 0x1486DCu;
    // 0x1486dc: 0xc6000100  lwc1        $f0, 0x100($s0)
    ctx->pc = 0x1486dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1486e0: 0x5e00098  bltz        $t7, . + 4 + (0x98 << 2)
    ctx->pc = 0x1486E0u;
    {
        const bool branch_taken_0x1486e0 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1486E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1486E0u;
        // 0x1486e4: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1486e0) {
            ctx->pc = 0x148944u;
            goto label_148944;
        }
    }
    ctx->pc = 0x1486E8u;
    // 0x1486e8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1486e8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1486ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1486ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1486f0:
    // 0x1486f0: 0x0  nop
    ctx->pc = 0x1486f0u;
    // NOP
    // 0x1486f4: 0x0  nop
    ctx->pc = 0x1486f4u;
    // NOP
    // 0x1486f8: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x1486f8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1486fc: 0xe6000104  swc1        $f0, 0x104($s0)
    ctx->pc = 0x1486fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 260), bits); }
label_148700:
    // 0x148700: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148700u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_148704:
    // 0x148704: 0xf7d3c  dsll32      $t7, $t7, 20
    ctx->pc = 0x148704u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 20));
    // 0x148708: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148708u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x14870c: 0x11e0007f  beqz        $t7, . + 4 + (0x7F << 2)
    ctx->pc = 0x14870Cu;
    {
        const bool branch_taken_0x14870c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14870Cu;
        // 0x148710: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14870c) {
            ctx->pc = 0x14890Cu;
            goto label_14890c;
        }
    }
    ctx->pc = 0x148714u;
    // 0x148714: 0x960d00f6  lhu         $t5, 0xF6($s0)
    ctx->pc = 0x148714u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 246)));
    // 0x148718: 0x8e0e00e0  lw          $t6, 0xE0($s0)
    ctx->pc = 0x148718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x14871c: 0x15ae006e  bne         $t5, $t6, . + 4 + (0x6E << 2)
    ctx->pc = 0x14871Cu;
    {
        const bool branch_taken_0x14871c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x148720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14871Cu;
        // 0x148720: 0x1cd782b  sltu        $t7, $t6, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14871c) {
            ctx->pc = 0x1488D8u;
            goto label_1488d8;
        }
    }
    ctx->pc = 0x148724u;
    // 0x148724: 0x32af0008  andi        $t7, $s5, 0x8
    ctx->pc = 0x148724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8);
    // 0x148728: 0x51e00069  beql        $t7, $zero, . + 4 + (0x69 << 2)
    ctx->pc = 0x148728u;
    {
        const bool branch_taken_0x148728 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x148728) {
            ctx->pc = 0x14872Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148728u;
            // 0x14872c: 0x964f0074  lhu         $t7, 0x74($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1488D0u;
            goto label_1488d0;
        }
    }
    ctx->pc = 0x148730u;
    // 0x148730: 0xc051574  jal         func_1455D0
    ctx->pc = 0x148730u;
    SET_GPR_U32(ctx, 31, 0x148738u);
    ctx->pc = 0x148734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148730u;
    // 0x148734: 0x96440074  lhu         $a0, 0x74($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x148730u, 0x148738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148738u;
label_148738:
    // 0x148738: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x148738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_14873c:
    // 0x14873c: 0x960e00e4  lhu         $t6, 0xE4($s0)
    ctx->pc = 0x14873cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x148740: 0x964f0078  lhu         $t7, 0x78($s2)
    ctx->pc = 0x148740u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x148744: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x148744u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x148748: 0x11e0005f  beqz        $t7, . + 4 + (0x5F << 2)
    ctx->pc = 0x148748u;
    {
        const bool branch_taken_0x148748 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148748u;
        // 0x14874c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148748) {
            ctx->pc = 0x1488C8u;
            goto label_1488c8;
        }
    }
    ctx->pc = 0x148750u;
    // 0x148750: 0xc6010108  lwc1        $f1, 0x108($s0)
    ctx->pc = 0x148750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148754: 0x5e00054  bltz        $t7, . + 4 + (0x54 << 2)
    ctx->pc = 0x148754u;
    {
        const bool branch_taken_0x148754 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x148758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148754u;
        // 0x148758: 0x46010081  sub.s       $f2, $f0, $f1 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148754) {
            ctx->pc = 0x1488A8u;
            goto label_1488a8;
        }
    }
    ctx->pc = 0x14875Cu;
    // 0x14875c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x14875cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x148760: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x148760u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_148764:
    // 0x148764: 0x0  nop
    ctx->pc = 0x148764u;
    // NOP
    // 0x148768: 0x0  nop
    ctx->pc = 0x148768u;
    // NOP
    // 0x14876c: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x14876cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x148770: 0xe600010c  swc1        $f0, 0x10C($s0)
    ctx->pc = 0x148770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 268), bits); }
label_148774:
    // 0x148774: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148774u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148778: 0x25efaa20  addiu       $t7, $t7, -0x55E0
    ctx->pc = 0x148778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945312));
    // 0x14877c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14877cu;
    { uint32_t bits = FAST_READ32(0x37AA20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148780: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x148780u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148784: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x148784u;
    {
        const bool branch_taken_0x148784 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x148784) {
            ctx->pc = 0x148788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148784u;
            // 0x148788: 0xe6000108  swc1        $f0, 0x108($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 264), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1487A0u;
            goto label_1487a0;
        }
    }
    ctx->pc = 0x14878Cu;
label_14878c:
    // 0x14878c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14878cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x148790: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x148790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148794: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x148794u;
    {
        const bool branch_taken_0x148794 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148794u;
        // 0x148798: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148794) {
            ctx->pc = 0x1487A4u;
            goto label_1487a4;
        }
    }
    ctx->pc = 0x14879Cu;
    // 0x14879c: 0xe6000108  swc1        $f0, 0x108($s0)
    ctx->pc = 0x14879cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 264), bits); }
label_1487a0:
    // 0x1487a0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1487a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1487a4:
    // 0x1487a4: 0xf7c3c  dsll32      $t7, $t7, 16
    ctx->pc = 0x1487a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 16));
    // 0x1487a8: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x1487a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x1487ac: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1487ACu;
    {
        const bool branch_taken_0x1487ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1487B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1487ACu;
        // 0x1487b0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1487ac) {
            ctx->pc = 0x1487C4u;
            goto label_1487c4;
        }
    }
    ctx->pc = 0x1487B4u;
    // 0x1487b4: 0xc6000110  lwc1        $f0, 0x110($s0)
    ctx->pc = 0x1487b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1487b8: 0xc6010114  lwc1        $f1, 0x114($s0)
    ctx->pc = 0x1487b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1487bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1487bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1487c0: 0xe6000110  swc1        $f0, 0x110($s0)
    ctx->pc = 0x1487c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 272), bits); }
label_1487c4:
    // 0x1487c4: 0xf7e3c  dsll32      $t7, $t7, 24
    ctx->pc = 0x1487c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 24));
    // 0x1487c8: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x1487c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x1487cc: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x1487CCu;
    {
        const bool branch_taken_0x1487cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1487D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1487CCu;
        // 0x1487d0: 0x340effff  ori         $t6, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1487cc) {
            ctx->pc = 0x14885Cu;
            goto label_14885c;
        }
    }
    ctx->pc = 0x1487D4u;
    // 0x1487d4: 0x960f00e6  lhu         $t7, 0xE6($s0)
    ctx->pc = 0x1487d4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 230)));
    // 0x1487d8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1487d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1487dc: 0xa60f00e6  sh          $t7, 0xE6($s0)
    ctx->pc = 0x1487dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 230), (uint16_t)GPR_U32(ctx, 15));
    // 0x1487e0: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x1487e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x1487e4: 0x15ee0014  bne         $t7, $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x1487E4u;
    {
        const bool branch_taken_0x1487e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1487E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1487E4u;
        // 0x1487e8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1487e4) {
            ctx->pc = 0x148838u;
            goto label_148838;
        }
    }
    ctx->pc = 0x1487ECu;
    // 0x1487ec: 0x864e0038  lh          $t6, 0x38($s2)
    ctx->pc = 0x1487ecu;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x1487f0: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1487F0u;
    {
        const bool branch_taken_0x1487f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1487F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1487F0u;
        // 0x1487f4: 0x32af0010  andi        $t7, $s5, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1487f0) {
            ctx->pc = 0x148818u;
            goto label_148818;
        }
    }
    ctx->pc = 0x1487F8u;
    // 0x1487f8: 0x8e0f00f8  lw          $t7, 0xF8($s0)
    ctx->pc = 0x1487f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    // 0x1487fc: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1487FCu;
    {
        const bool branch_taken_0x1487fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1487fc) {
            ctx->pc = 0x148800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1487FCu;
            // 0x148800: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x148804u;
            goto label_148804;
        }
    }
    ctx->pc = 0x148804u;
label_148804:
    // 0x148804: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x148804u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x148808: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x148808u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14880c: 0x7010  mfhi        $t6
    ctx->pc = 0x14880cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x148810: 0xae0e00f8  sw          $t6, 0xF8($s0)
    ctx->pc = 0x148810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 14));
    // 0x148814: 0x32af0010  andi        $t7, $s5, 0x10
    ctx->pc = 0x148814u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
label_148818:
    // 0x148818: 0x51e00021  beql        $t7, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x148818u;
    {
        const bool branch_taken_0x148818 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x148818) {
            ctx->pc = 0x14881Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148818u;
            // 0x14881c: 0x964f0034  lhu         $t7, 0x34($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1488A0u;
            goto label_1488a0;
        }
    }
    ctx->pc = 0x148820u;
    // 0x148820: 0x86440034  lh          $a0, 0x34($s2)
    ctx->pc = 0x148820u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x148824: 0xc051574  jal         func_1455D0
    ctx->pc = 0x148824u;
    SET_GPR_U32(ctx, 31, 0x14882Cu);
    ctx->pc = 0x148828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148824u;
    // 0x148828: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x148824u, 0x14882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14882Cu;
label_14882c:
    // 0x14882c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14882cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x148830: 0xa60200e6  sh          $v0, 0xE6($s0)
    ctx->pc = 0x148830u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 230), (uint16_t)GPR_U32(ctx, 2));
label_148834:
    // 0x148834: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148834u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_148838:
    // 0x148838: 0xf7dfc  dsll32      $t7, $t7, 23
    ctx->pc = 0x148838u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 23));
    // 0x14883c: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x14883cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148840: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x148840u;
    {
        const bool branch_taken_0x148840 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x148840) {
            ctx->pc = 0x148844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148840u;
            // 0x148844: 0x960f00e4  lhu         $t7, 0xE4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148860u;
            goto label_148860;
        }
    }
    ctx->pc = 0x148848u;
    // 0x148848: 0x8e0f00f8  lw          $t7, 0xF8($s0)
    ctx->pc = 0x148848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    // 0x14884c: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x14884Cu;
    {
        const bool branch_taken_0x14884c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14884c) {
            ctx->pc = 0x148850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14884Cu;
            // 0x148850: 0x960f00e4  lhu         $t7, 0xE4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148860u;
            goto label_148860;
        }
    }
    ctx->pc = 0x148854u;
    // 0x148854: 0x864f0036  lh          $t7, 0x36($s2)
    ctx->pc = 0x148854u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x148858: 0xae0f00f8  sw          $t7, 0xF8($s0)
    ctx->pc = 0x148858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 15));
label_14885c:
    // 0x14885c: 0x960f00e4  lhu         $t7, 0xE4($s0)
    ctx->pc = 0x14885cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
label_148860:
    // 0x148860: 0x8e0e00e0  lw          $t6, 0xE0($s0)
    ctx->pc = 0x148860u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x148864: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x148864u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x148868: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x148868u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x14886c: 0xa60f00e4  sh          $t7, 0xE4($s0)
    ctx->pc = 0x14886cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 228), (uint16_t)GPR_U32(ctx, 15));
    // 0x148870: 0xae0e00e0  sw          $t6, 0xE0($s0)
    ctx->pc = 0x148870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 14));
    // 0x148874: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x148874u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_148878:
    // 0x148878: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x148878u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14887c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14887cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148880: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x148880u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148884: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x148884u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148888: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x148888u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14888c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14888cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x148890: 0xc7b5003c  lwc1        $f21, 0x3C($sp)
    ctx->pc = 0x148890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x148894: 0xc7b40038  lwc1        $f20, 0x38($sp)
    ctx->pc = 0x148894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x148898: 0x3e00008  jr          $ra
    ctx->pc = 0x148898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148898u;
        // 0x14889c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1488A0u;
label_1488a0:
    // 0x1488a0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1488A0u;
    {
        const bool branch_taken_0x1488a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1488A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1488A0u;
        // 0x1488a4: 0xa60f00e6  sh          $t7, 0xE6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 230), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1488a0) {
            ctx->pc = 0x148834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148834;
        }
    }
    ctx->pc = 0x1488A8u;
label_1488a8:
    // 0x1488a8: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x1488a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x1488ac: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1488acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1488b0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1488b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1488b4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1488b4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1488b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1488b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1488bc: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x1488BCu;
    {
        const bool branch_taken_0x1488bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1488C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1488BCu;
        // 0x1488c0: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1488bc) {
            ctx->pc = 0x148764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148764;
        }
    }
    ctx->pc = 0x1488C4u;
    // 0x1488c4: 0x0  nop
    ctx->pc = 0x1488c4u;
    // NOP
label_1488c8:
    // 0x1488c8: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x1488C8u;
    {
        const bool branch_taken_0x1488c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1488CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1488C8u;
        // 0x1488cc: 0xc6010108  lwc1        $f1, 0x108($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1488c8) {
            ctx->pc = 0x148774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148774;
        }
    }
    ctx->pc = 0x1488D0u;
label_1488d0:
    // 0x1488d0: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x1488D0u;
    {
        const bool branch_taken_0x1488d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1488D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1488D0u;
        // 0x1488d4: 0x448f0000  mtc1        $t7, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1488d0) {
            ctx->pc = 0x14873Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14873c;
        }
    }
    ctx->pc = 0x1488D8u;
label_1488d8:
    // 0x1488d8: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1488D8u;
    {
        const bool branch_taken_0x1488d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1488d8) {
            ctx->pc = 0x1488DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1488D8u;
            // 0x1488dc: 0xc6000108  lwc1        $f0, 0x108($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1488F8u;
            goto label_1488f8;
        }
    }
    ctx->pc = 0x1488E0u;
    // 0x1488e0: 0x964f0078  lhu         $t7, 0x78($s2)
    ctx->pc = 0x1488e0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x1488e4: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1488e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1488e8: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1488e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1488ec: 0x55e0ffa1  bnel        $t7, $zero, . + 4 + (-0x5F << 2)
    ctx->pc = 0x1488ECu;
    {
        const bool branch_taken_0x1488ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1488ec) {
            ctx->pc = 0x1488F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1488ECu;
            // 0x1488f0: 0xc6010108  lwc1        $f1, 0x108($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x148774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148774;
        }
    }
    ctx->pc = 0x1488F4u;
    // 0x1488f4: 0xc6000108  lwc1        $f0, 0x108($s0)
    ctx->pc = 0x1488f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1488f8:
    // 0x1488f8: 0xc601010c  lwc1        $f1, 0x10C($s0)
    ctx->pc = 0x1488f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1488fc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1488fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x148900: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x148900u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x148904: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x148904u;
    {
        const bool branch_taken_0x148904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148904u;
        // 0x148908: 0xe6000108  swc1        $f0, 0x108($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 264), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148904) {
            ctx->pc = 0x148774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148774;
        }
    }
    ctx->pc = 0x14890Cu;
label_14890c:
    // 0x14890c: 0xf7cfc  dsll32      $t7, $t7, 19
    ctx->pc = 0x14890cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 19));
    // 0x148910: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148910u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148914: 0x11e0ffa2  beqz        $t7, . + 4 + (-0x5E << 2)
    ctx->pc = 0x148914u;
    {
        const bool branch_taken_0x148914 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148914u;
        // 0x148918: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148914) {
            ctx->pc = 0x1487A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1487a0;
        }
    }
    ctx->pc = 0x14891Cu;
    // 0x14891c: 0xc6010108  lwc1        $f1, 0x108($s0)
    ctx->pc = 0x14891cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148920: 0xc600010c  lwc1        $f0, 0x10C($s0)
    ctx->pc = 0x148920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148924: 0x25efaa20  addiu       $t7, $t7, -0x55E0
    ctx->pc = 0x148924u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945312));
    // 0x148928: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x148928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14892c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x14892cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x148930: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x148930u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148934: 0x4500ff95  bc1f        . + 4 + (-0x6B << 2)
    ctx->pc = 0x148934u;
    {
        const bool branch_taken_0x148934 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148934u;
        // 0x148938: 0xe6010108  swc1        $f1, 0x108($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 264), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148934) {
            ctx->pc = 0x14878Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14878c;
        }
    }
    ctx->pc = 0x14893Cu;
    // 0x14893c: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x14893Cu;
    {
        const bool branch_taken_0x14893c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14893Cu;
        // 0x148940: 0xe6020108  swc1        $f2, 0x108($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 264), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14893c) {
            ctx->pc = 0x1487A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1487a0;
        }
    }
    ctx->pc = 0x148944u;
label_148944:
    // 0x148944: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x148944u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x148948: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x148948u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x14894c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14894cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x148950: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x148950u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x148954: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x148954u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x148958: 0x1000ff65  b           . + 4 + (-0x9B << 2)
    ctx->pc = 0x148958u;
    {
        const bool branch_taken_0x148958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148958u;
        // 0x14895c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148958) {
            ctx->pc = 0x1486F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1486f0;
        }
    }
    ctx->pc = 0x148960u;
label_148960:
    // 0x148960: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x148960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x148964: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x148964u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x148968: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x148968u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x14896c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14896cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x148970: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x148970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148974: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148974u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148978: 0x25efaa1c  addiu       $t7, $t7, -0x55E4
    ctx->pc = 0x148978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945308));
    // 0x14897c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x14897cu;
    { uint32_t bits = FAST_READ32(0x37AA1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148980: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x148980u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x148984: 0x0  nop
    ctx->pc = 0x148984u;
    // NOP
    // 0x148988: 0x0  nop
    ctx->pc = 0x148988u;
    // NOP
    // 0x14898c: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x14898cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x148990: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x148990u;
    {
        const bool branch_taken_0x148990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148990u;
        // 0x148994: 0x960f00e4  lhu         $t7, 0xE4($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148990) {
            ctx->pc = 0x1486C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1486c8;
        }
    }
    ctx->pc = 0x148998u;
label_148998:
    // 0x148998: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x148998u;
    {
        const bool branch_taken_0x148998 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x148998) {
            ctx->pc = 0x14899Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148998u;
            // 0x14899c: 0xc6000100  lwc1        $f0, 0x100($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1489B8u;
            goto label_1489b8;
        }
    }
    ctx->pc = 0x1489A0u;
    // 0x1489a0: 0x964f0070  lhu         $t7, 0x70($s2)
    ctx->pc = 0x1489a0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x1489a4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1489a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1489a8: 0x18f782b  sltu        $t7, $t4, $t7
    ctx->pc = 0x1489a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1489ac: 0x15e0ff55  bnez        $t7, . + 4 + (-0xAB << 2)
    ctx->pc = 0x1489ACu;
    {
        const bool branch_taken_0x1489ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1489B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1489ACu;
        // 0x1489b0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1489ac) {
            ctx->pc = 0x148704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148704;
        }
    }
    ctx->pc = 0x1489B4u;
    // 0x1489b4: 0xc6000100  lwc1        $f0, 0x100($s0)
    ctx->pc = 0x1489b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1489b8:
    // 0x1489b8: 0xc6010104  lwc1        $f1, 0x104($s0)
    ctx->pc = 0x1489b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1489bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1489bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1489c0: 0x1000ff4f  b           . + 4 + (-0xB1 << 2)
    ctx->pc = 0x1489C0u;
    {
        const bool branch_taken_0x1489c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1489C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1489C0u;
        // 0x1489c4: 0xe6000100  swc1        $f0, 0x100($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 256), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1489c0) {
            ctx->pc = 0x148700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148700;
        }
    }
    ctx->pc = 0x1489C8u;
label_1489c8:
    // 0x1489c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1489c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1489cc: 0x25efaa18  addiu       $t7, $t7, -0x55E8
    ctx->pc = 0x1489ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945304));
    // 0x1489d0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1489d0u;
    { uint32_t bits = FAST_READ32(0x37AA18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1489d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1489d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1489d8: 0x4500ff1f  bc1f        . + 4 + (-0xE1 << 2)
    ctx->pc = 0x1489D8u;
    {
        const bool branch_taken_0x1489d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1489DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1489D8u;
        // 0x1489dc: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1489d8) {
            ctx->pc = 0x148658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148658;
        }
    }
    ctx->pc = 0x1489E0u;
    // 0x1489e0: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x1489e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x1489e4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1489e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1489e8: 0x1000ff1a  b           . + 4 + (-0xE6 << 2)
    ctx->pc = 0x1489E8u;
    {
        const bool branch_taken_0x1489e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1489ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1489E8u;
        // 0x1489ec: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1489e8) {
            ctx->pc = 0x148654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148654;
        }
    }
    ctx->pc = 0x1489F0u;
label_1489f0:
    // 0x1489f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1489f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1489f4: 0x25efaa18  addiu       $t7, $t7, -0x55E8
    ctx->pc = 0x1489f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945304));
    // 0x1489f8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1489f8u;
    { uint32_t bits = FAST_READ32(0x37AA18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1489fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1489fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148a00: 0x4500ff03  bc1f        . + 4 + (-0xFD << 2)
    ctx->pc = 0x148A00u;
    {
        const bool branch_taken_0x148a00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148A00u;
        // 0x148a04: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148a00) {
            ctx->pc = 0x148610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148610;
        }
    }
    ctx->pc = 0x148A08u;
    // 0x148a08: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148a08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x148a0c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148a10: 0x1000fefe  b           . + 4 + (-0x102 << 2)
    ctx->pc = 0x148A10u;
    {
        const bool branch_taken_0x148a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148A10u;
        // 0x148a14: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148a10) {
            ctx->pc = 0x14860Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14860c;
        }
    }
    ctx->pc = 0x148A18u;
label_148a18:
    // 0x148a18: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148a18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148a1c: 0x25efaa18  addiu       $t7, $t7, -0x55E8
    ctx->pc = 0x148a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945304));
    // 0x148a20: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148a20u;
    { uint32_t bits = FAST_READ32(0x37AA18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148a24: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x148a24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148a28: 0x4500fee7  bc1f        . + 4 + (-0x119 << 2)
    ctx->pc = 0x148A28u;
    {
        const bool branch_taken_0x148a28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148A28u;
        // 0x148a2c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148a28) {
            ctx->pc = 0x1485C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1485c8;
        }
    }
    ctx->pc = 0x148A30u;
    // 0x148a30: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x148a34: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148a38: 0x1000fee2  b           . + 4 + (-0x11E << 2)
    ctx->pc = 0x148A38u;
    {
        const bool branch_taken_0x148a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148A38u;
        // 0x148a3c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148a38) {
            ctx->pc = 0x1485C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1485c4;
        }
    }
    ctx->pc = 0x148A40u;
label_148a40:
    // 0x148a40: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148a40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148a44: 0x25efaa18  addiu       $t7, $t7, -0x55E8
    ctx->pc = 0x148a44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945304));
    // 0x148a48: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148a48u;
    { uint32_t bits = FAST_READ32(0x37AA18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148a4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x148a4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148a50: 0x4500fecb  bc1f        . + 4 + (-0x135 << 2)
    ctx->pc = 0x148A50u;
    {
        const bool branch_taken_0x148a50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148A50u;
        // 0x148a54: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148a50) {
            ctx->pc = 0x148580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148580;
        }
    }
    ctx->pc = 0x148A58u;
    // 0x148a58: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148a58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x148a5c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148a60: 0x1000fec6  b           . + 4 + (-0x13A << 2)
    ctx->pc = 0x148A60u;
    {
        const bool branch_taken_0x148a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148A60u;
        // 0x148a64: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148a60) {
            ctx->pc = 0x14857Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14857c;
        }
    }
    ctx->pc = 0x148A68u;
label_148a68:
    // 0x148a68: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148a68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148a6c: 0x25efaa18  addiu       $t7, $t7, -0x55E8
    ctx->pc = 0x148a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945304));
    // 0x148a70: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148a70u;
    { uint32_t bits = FAST_READ32(0x37AA18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148a74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x148a74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148a78: 0x4500feaf  bc1f        . + 4 + (-0x151 << 2)
    ctx->pc = 0x148A78u;
    {
        const bool branch_taken_0x148a78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148A78u;
        // 0x148a7c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148a78) {
            ctx->pc = 0x148538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148538;
        }
    }
    ctx->pc = 0x148A80u;
    // 0x148a80: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148a80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x148a84: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148a88: 0x1000feaa  b           . + 4 + (-0x156 << 2)
    ctx->pc = 0x148A88u;
    {
        const bool branch_taken_0x148a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148A88u;
        // 0x148a8c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148a88) {
            ctx->pc = 0x148534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148534;
        }
    }
    ctx->pc = 0x148A90u;
label_148a90:
    // 0x148a90: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148a90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148a94: 0x25efaa18  addiu       $t7, $t7, -0x55E8
    ctx->pc = 0x148a94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945304));
    // 0x148a98: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148a98u;
    { uint32_t bits = FAST_READ32(0x37AA18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148a9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x148a9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148aa0: 0x4500fe93  bc1f        . + 4 + (-0x16D << 2)
    ctx->pc = 0x148AA0u;
    {
        const bool branch_taken_0x148aa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148AA0u;
        // 0x148aa4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148aa0) {
            ctx->pc = 0x1484F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1484f0;
        }
    }
    ctx->pc = 0x148AA8u;
    // 0x148aa8: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x148aac: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148ab0: 0x1000fe8e  b           . + 4 + (-0x172 << 2)
    ctx->pc = 0x148AB0u;
    {
        const bool branch_taken_0x148ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148AB0u;
        // 0x148ab4: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148ab0) {
            ctx->pc = 0x1484ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1484ec;
        }
    }
    ctx->pc = 0x148AB8u;
label_148ab8:
    // 0x148ab8: 0xf79fc  dsll32      $t7, $t7, 7
    ctx->pc = 0x148ab8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 7));
    // 0x148abc: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148abcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148ac0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x148AC0u;
    {
        const bool branch_taken_0x148ac0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148AC0u;
        // 0x148ac4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148ac0) {
            ctx->pc = 0x148ADCu;
            goto label_148adc;
        }
    }
    ctx->pc = 0x148AC8u;
    // 0x148ac8: 0x4614a801  sub.s       $f0, $f21, $f20
    ctx->pc = 0x148ac8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x148acc: 0xc602003c  lwc1        $f2, 0x3C($s0)
    ctx->pc = 0x148accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148ad0: 0xc601004c  lwc1        $f1, 0x4C($s0)
    ctx->pc = 0x148ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_148ad4:
    // 0x148ad4: 0x1000fe72  b           . + 4 + (-0x18E << 2)
    ctx->pc = 0x148AD4u;
    {
        const bool branch_taken_0x148ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148AD4u;
        // 0x148ad8: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148ad4) {
            ctx->pc = 0x1484A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1484a0;
        }
    }
    ctx->pc = 0x148ADCu;
label_148adc:
    // 0x148adc: 0xf7fbc  dsll32      $t7, $t7, 30
    ctx->pc = 0x148adcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 30));
    // 0x148ae0: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148ae0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148ae4: 0x11e00030  beqz        $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x148AE4u;
    {
        const bool branch_taken_0x148ae4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148AE4u;
        // 0x148ae8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148ae4) {
            ctx->pc = 0x148BA8u;
            goto label_148ba8;
        }
    }
    ctx->pc = 0x148AECu;
    // 0x148aec: 0x9653005c  lhu         $s3, 0x5C($s2)
    ctx->pc = 0x148aecu;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x148af0: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x148af4: 0x8e0e00fc  lw          $t6, 0xFC($s0)
    ctx->pc = 0x148af4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
    // 0x148af8: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x148af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x148afc: 0x31d403ff  andi        $s4, $t6, 0x3FF
    ctx->pc = 0x148afcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1023);
    // 0x148b00: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148b00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148b04: 0x44940800  mtc1        $s4, $f1
    ctx->pc = 0x148b04u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x148b08: 0x1f3980a  movz        $s3, $t7, $s3
    ctx->pc = 0x148b08u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    // 0x148b0c: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x148b0cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x148b10: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148b10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148b14: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x148b14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x148b18: 0x25efaa14  addiu       $t7, $t7, -0x55EC
    ctx->pc = 0x148b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945300));
    // 0x148b1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x148b1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x148b20: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x148b20u;
    { uint32_t bits = FAST_READ32(0x37AA14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148b24: 0x0  nop
    ctx->pc = 0x148b24u;
    // NOP
    // 0x148b28: 0x0  nop
    ctx->pc = 0x148b28u;
    // NOP
    // 0x148b2c: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x148b2cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x148b30: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x148b30u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x148b34: 0x460c1034  c.lt.s      $f2, $f12
    ctx->pc = 0x148b34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148b38: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x148B38u;
    {
        const bool branch_taken_0x148b38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148B38u;
        // 0x148b3c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148b38) {
            ctx->pc = 0x148B8Cu;
            goto label_148b8c;
        }
    }
    ctx->pc = 0x148B40u;
    // 0x148b40: 0x46036301  sub.s       $f12, $f12, $f3
    ctx->pc = 0x148b40u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
label_148b44:
    // 0x148b44: 0xc07cbe8  jal         func_1F2FA0
    ctx->pc = 0x148B44u;
    SET_GPR_U32(ctx, 31, 0x148B4Cu);
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x148B44u, 0x148B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B4Cu;
label_148b4c:
    // 0x148b4c: 0x268f0001  addiu       $t7, $s4, 0x1
    ctx->pc = 0x148b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x148b50: 0xc602003c  lwc1        $f2, 0x3C($s0)
    ctx->pc = 0x148b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148b54: 0x1f3001a  div         $zero, $t7, $s3
    ctx->pc = 0x148b54u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x148b58: 0xc601005c  lwc1        $f1, 0x5C($s0)
    ctx->pc = 0x148b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148b5c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x148b5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x148b60: 0x8e0e00fc  lw          $t6, 0xFC($s0)
    ctx->pc = 0x148b60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
    // 0x148b64: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x148b64u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x148b68: 0xe601005c  swc1        $f1, 0x5C($s0)
    ctx->pc = 0x148b68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
    // 0x148b6c: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x148B6Cu;
    {
        const bool branch_taken_0x148b6c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x148b6c) {
            ctx->pc = 0x148B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148B6Cu;
            // 0x148b70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x148B74u;
            goto label_148b74;
        }
    }
    ctx->pc = 0x148B74u;
label_148b74:
    // 0x148b74: 0x240ffc00  addiu       $t7, $zero, -0x400
    ctx->pc = 0x148b74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x148b78: 0x6810  mfhi        $t5
    ctx->pc = 0x148b78u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x148b7c: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x148b7cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x148b80: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x148b80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x148b84: 0x1000fe48  b           . + 4 + (-0x1B8 << 2)
    ctx->pc = 0x148B84u;
    {
        const bool branch_taken_0x148b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148B84u;
        // 0x148b88: 0xae0e00fc  sw          $t6, 0xFC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148b84) {
            ctx->pc = 0x1484A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1484a8;
        }
    }
    ctx->pc = 0x148B8Cu;
label_148b8c:
    // 0x148b8c: 0x25efaa18  addiu       $t7, $t7, -0x55E8
    ctx->pc = 0x148b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945304));
    // 0x148b90: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148b94: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x148b94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148b98: 0x4503ffea  bc1tl       . + 4 + (-0x16 << 2)
    ctx->pc = 0x148B98u;
    {
        const bool branch_taken_0x148b98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x148b98) {
            ctx->pc = 0x148B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148B98u;
            // 0x148b9c: 0x46036300  add.s       $f12, $f12, $f3 (Delay Slot)
            ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x148B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148b44;
        }
    }
    ctx->pc = 0x148BA0u;
    // 0x148ba0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x148BA0u;
    {
        const bool branch_taken_0x148ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148ba0) {
            ctx->pc = 0x148B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148b44;
        }
    }
    ctx->pc = 0x148BA8u;
label_148ba8:
    // 0x148ba8: 0xc6000110  lwc1        $f0, 0x110($s0)
    ctx->pc = 0x148ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148bac: 0xc602003c  lwc1        $f2, 0x3C($s0)
    ctx->pc = 0x148bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148bb0: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x148BB0u;
    {
        const bool branch_taken_0x148bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148BB0u;
        // 0x148bb4: 0xc601005c  lwc1        $f1, 0x5C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148bb0) {
            ctx->pc = 0x148AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148ad4;
        }
    }
    ctx->pc = 0x148BB8u;
label_148bb8:
    // 0x148bb8: 0xf79bc  dsll32      $t7, $t7, 6
    ctx->pc = 0x148bb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 6));
    // 0x148bbc: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148bbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148bc0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x148BC0u;
    {
        const bool branch_taken_0x148bc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148BC0u;
        // 0x148bc4: 0x32af0080  andi        $t7, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148bc0) {
            ctx->pc = 0x148BDCu;
            goto label_148bdc;
        }
    }
    ctx->pc = 0x148BC8u;
    // 0x148bc8: 0x4614a801  sub.s       $f0, $f21, $f20
    ctx->pc = 0x148bc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x148bcc: 0xc6020038  lwc1        $f2, 0x38($s0)
    ctx->pc = 0x148bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_148bd0:
    // 0x148bd0: 0xc6010048  lwc1        $f1, 0x48($s0)
    ctx->pc = 0x148bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_148bd4:
    // 0x148bd4: 0x1000fe28  b           . + 4 + (-0x1D8 << 2)
    ctx->pc = 0x148BD4u;
    {
        const bool branch_taken_0x148bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148BD4u;
        // 0x148bd8: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148bd4) {
            ctx->pc = 0x148478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148478;
        }
    }
    ctx->pc = 0x148BDCu;
label_148bdc:
    // 0x148bdc: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x148BDCu;
    {
        const bool branch_taken_0x148bdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148BDCu;
        // 0x148be0: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148bdc) {
            ctx->pc = 0x148C08u;
            goto label_148c08;
        }
    }
    ctx->pc = 0x148BE4u;
    // 0x148be4: 0xc6020038  lwc1        $f2, 0x38($s0)
    ctx->pc = 0x148be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148be8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x148be8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148bec: 0x4502fff8  bc1fl       . + 4 + (-0x8 << 2)
    ctx->pc = 0x148BECu;
    {
        const bool branch_taken_0x148bec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x148bec) {
            ctx->pc = 0x148BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148BECu;
            // 0x148bf0: 0x4614a801  sub.s       $f0, $f21, $f20 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x148BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148bd0;
        }
    }
    ctx->pc = 0x148BF4u;
    // 0x148bf4: 0x4602a042  mul.s       $f1, $f20, $f2
    ctx->pc = 0x148bf4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x148bf8: 0xc6000048  lwc1        $f0, 0x48($s0)
    ctx->pc = 0x148bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148bfc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x148bfcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x148c00: 0x1000fe1f  b           . + 4 + (-0x1E1 << 2)
    ctx->pc = 0x148C00u;
    {
        const bool branch_taken_0x148c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148C00u;
        // 0x148c04: 0xe6000058  swc1        $f0, 0x58($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148c00) {
            ctx->pc = 0x148480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148480;
        }
    }
    ctx->pc = 0x148C08u;
label_148c08:
    // 0x148c08: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148c0c: 0xf7b7c  dsll32      $t7, $t7, 13
    ctx->pc = 0x148c0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 13));
    // 0x148c10: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148c10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148c14: 0x11e00033  beqz        $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x148C14u;
    {
        const bool branch_taken_0x148c14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148C14u;
        // 0x148c18: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148c14) {
            ctx->pc = 0x148CE4u;
            goto label_148ce4;
        }
    }
    ctx->pc = 0x148C1Cu;
    // 0x148c1c: 0x9653005c  lhu         $s3, 0x5C($s2)
    ctx->pc = 0x148c1cu;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x148c20: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148c20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x148c24: 0x8e0e00fc  lw          $t6, 0xFC($s0)
    ctx->pc = 0x148c24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
    // 0x148c28: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x148c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x148c2c: 0xe7282  srl         $t6, $t6, 10
    ctx->pc = 0x148c2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 10));
    // 0x148c30: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148c30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148c34: 0x31d403ff  andi        $s4, $t6, 0x3FF
    ctx->pc = 0x148c34u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1023);
    // 0x148c38: 0x1f3980a  movz        $s3, $t7, $s3
    ctx->pc = 0x148c38u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    // 0x148c3c: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x148c3cu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x148c40: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x148c40u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x148c44: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148c44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148c48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x148c48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x148c4c: 0x25efaa14  addiu       $t7, $t7, -0x55EC
    ctx->pc = 0x148c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945300));
    // 0x148c50: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x148c50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x148c54: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x148c54u;
    { uint32_t bits = FAST_READ32(0x37AA14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148c58: 0x0  nop
    ctx->pc = 0x148c58u;
    // NOP
    // 0x148c5c: 0x0  nop
    ctx->pc = 0x148c5cu;
    // NOP
    // 0x148c60: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x148c60u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x148c64: 0x46001302  mul.s       $f12, $f2, $f0
    ctx->pc = 0x148c64u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x148c68: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x148c68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148c6c: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x148C6Cu;
    {
        const bool branch_taken_0x148c6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148C6Cu;
        // 0x148c70: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148c6c) {
            ctx->pc = 0x148CC8u;
            goto label_148cc8;
        }
    }
    ctx->pc = 0x148C74u;
    // 0x148c74: 0x46036301  sub.s       $f12, $f12, $f3
    ctx->pc = 0x148c74u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
label_148c78:
    // 0x148c78: 0xc07cbe8  jal         func_1F2FA0
    ctx->pc = 0x148C78u;
    SET_GPR_U32(ctx, 31, 0x148C80u);
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x148C78u, 0x148C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148C80u;
label_148c80:
    // 0x148c80: 0x268f0001  addiu       $t7, $s4, 0x1
    ctx->pc = 0x148c80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x148c84: 0xc6020038  lwc1        $f2, 0x38($s0)
    ctx->pc = 0x148c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148c88: 0x1f3001a  div         $zero, $t7, $s3
    ctx->pc = 0x148c88u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x148c8c: 0xc6010058  lwc1        $f1, 0x58($s0)
    ctx->pc = 0x148c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148c90: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x148c90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x148c94: 0x8e0e00fc  lw          $t6, 0xFC($s0)
    ctx->pc = 0x148c94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
    // 0x148c98: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x148c98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x148c9c: 0xe6010058  swc1        $f1, 0x58($s0)
    ctx->pc = 0x148c9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x148ca0: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x148CA0u;
    {
        const bool branch_taken_0x148ca0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x148ca0) {
            ctx->pc = 0x148CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148CA0u;
            // 0x148ca4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x148CA8u;
            goto label_148ca8;
        }
    }
    ctx->pc = 0x148CA8u;
label_148ca8:
    // 0x148ca8: 0x3c0ffff0  lui         $t7, 0xFFF0
    ctx->pc = 0x148ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65520 << 16));
    // 0x148cac: 0x6810  mfhi        $t5
    ctx->pc = 0x148cacu;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x148cb0: 0x35ef03ff  ori         $t7, $t7, 0x3FF
    ctx->pc = 0x148cb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1023);
    // 0x148cb4: 0xd6a80  sll         $t5, $t5, 10
    ctx->pc = 0x148cb4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 10));
    // 0x148cb8: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x148cb8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x148cbc: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x148cbcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x148cc0: 0x1000fdef  b           . + 4 + (-0x211 << 2)
    ctx->pc = 0x148CC0u;
    {
        const bool branch_taken_0x148cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148CC0u;
        // 0x148cc4: 0xae0e00fc  sw          $t6, 0xFC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148cc0) {
            ctx->pc = 0x148480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148480;
        }
    }
    ctx->pc = 0x148CC8u;
label_148cc8:
    // 0x148cc8: 0x25efaa18  addiu       $t7, $t7, -0x55E8
    ctx->pc = 0x148cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945304));
    // 0x148ccc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148cd0: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x148cd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148cd4: 0x4503ffe8  bc1tl       . + 4 + (-0x18 << 2)
    ctx->pc = 0x148CD4u;
    {
        const bool branch_taken_0x148cd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x148cd4) {
            ctx->pc = 0x148CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148CD4u;
            // 0x148cd8: 0x46036300  add.s       $f12, $f12, $f3 (Delay Slot)
            ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x148C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148c78;
        }
    }
    ctx->pc = 0x148CDCu;
    // 0x148cdc: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x148CDCu;
    {
        const bool branch_taken_0x148cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148cdc) {
            ctx->pc = 0x148C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148c78;
        }
    }
    ctx->pc = 0x148CE4u;
label_148ce4:
    // 0x148ce4: 0xc6000110  lwc1        $f0, 0x110($s0)
    ctx->pc = 0x148ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148ce8: 0xc6020038  lwc1        $f2, 0x38($s0)
    ctx->pc = 0x148ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148cec: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x148CECu;
    {
        const bool branch_taken_0x148cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148CECu;
        // 0x148cf0: 0xc6010058  lwc1        $f1, 0x58($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148cec) {
            ctx->pc = 0x148BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148bd4;
        }
    }
    ctx->pc = 0x148CF4u;
label_148cf4:
    // 0x148cf4: 0xf797c  dsll32      $t7, $t7, 5
    ctx->pc = 0x148cf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 5));
    // 0x148cf8: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148cf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148cfc: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x148CFCu;
    {
        const bool branch_taken_0x148cfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148CFCu;
        // 0x148d00: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148cfc) {
            ctx->pc = 0x148D18u;
            goto label_148d18;
        }
    }
    ctx->pc = 0x148D04u;
    // 0x148d04: 0x4614a801  sub.s       $f0, $f21, $f20
    ctx->pc = 0x148d04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x148d08: 0xc6020034  lwc1        $f2, 0x34($s0)
    ctx->pc = 0x148d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148d0c: 0xc6010044  lwc1        $f1, 0x44($s0)
    ctx->pc = 0x148d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_148d10:
    // 0x148d10: 0x1000fdcf  b           . + 4 + (-0x231 << 2)
    ctx->pc = 0x148D10u;
    {
        const bool branch_taken_0x148d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148D10u;
        // 0x148d14: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148d10) {
            ctx->pc = 0x148450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148450;
        }
    }
    ctx->pc = 0x148D18u;
label_148d18:
    // 0x148d18: 0xf7b3c  dsll32      $t7, $t7, 12
    ctx->pc = 0x148d18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 12));
    // 0x148d1c: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148d1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148d20: 0x11e00033  beqz        $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x148D20u;
    {
        const bool branch_taken_0x148d20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148D20u;
        // 0x148d24: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148d20) {
            ctx->pc = 0x148DF0u;
            goto label_148df0;
        }
    }
    ctx->pc = 0x148D28u;
    // 0x148d28: 0x9653005c  lhu         $s3, 0x5C($s2)
    ctx->pc = 0x148d28u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x148d2c: 0x25efaa10  addiu       $t7, $t7, -0x55F0
    ctx->pc = 0x148d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945296));
    // 0x148d30: 0x8e0e00fc  lw          $t6, 0xFC($s0)
    ctx->pc = 0x148d30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
    // 0x148d34: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x148d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x148d38: 0xe7502  srl         $t6, $t6, 20
    ctx->pc = 0x148d38u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 20));
    // 0x148d3c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148d40: 0x31d403ff  andi        $s4, $t6, 0x3FF
    ctx->pc = 0x148d40u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1023);
    // 0x148d44: 0x1f3980a  movz        $s3, $t7, $s3
    ctx->pc = 0x148d44u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    // 0x148d48: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x148d48u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x148d4c: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x148d4cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x148d50: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148d50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148d54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x148d54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x148d58: 0x25efaa14  addiu       $t7, $t7, -0x55EC
    ctx->pc = 0x148d58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945300));
    // 0x148d5c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x148d5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x148d60: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x148d60u;
    { uint32_t bits = FAST_READ32(0x37AA14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148d64: 0x0  nop
    ctx->pc = 0x148d64u;
    // NOP
    // 0x148d68: 0x0  nop
    ctx->pc = 0x148d68u;
    // NOP
    // 0x148d6c: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x148d6cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x148d70: 0x46001302  mul.s       $f12, $f2, $f0
    ctx->pc = 0x148d70u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x148d74: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x148d74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148d78: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x148D78u;
    {
        const bool branch_taken_0x148d78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148D78u;
        // 0x148d7c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148d78) {
            ctx->pc = 0x148DD4u;
            goto label_148dd4;
        }
    }
    ctx->pc = 0x148D80u;
    // 0x148d80: 0x46036301  sub.s       $f12, $f12, $f3
    ctx->pc = 0x148d80u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
label_148d84:
    // 0x148d84: 0xc07cbe8  jal         func_1F2FA0
    ctx->pc = 0x148D84u;
    SET_GPR_U32(ctx, 31, 0x148D8Cu);
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x148D84u, 0x148D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148D8Cu;
label_148d8c:
    // 0x148d8c: 0x268f0001  addiu       $t7, $s4, 0x1
    ctx->pc = 0x148d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x148d90: 0xc6020034  lwc1        $f2, 0x34($s0)
    ctx->pc = 0x148d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148d94: 0x1f3001a  div         $zero, $t7, $s3
    ctx->pc = 0x148d94u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x148d98: 0xc6010054  lwc1        $f1, 0x54($s0)
    ctx->pc = 0x148d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148d9c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x148d9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x148da0: 0x8e0e00fc  lw          $t6, 0xFC($s0)
    ctx->pc = 0x148da0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
    // 0x148da4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x148da4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x148da8: 0xe6010054  swc1        $f1, 0x54($s0)
    ctx->pc = 0x148da8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x148dac: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x148DACu;
    {
        const bool branch_taken_0x148dac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x148dac) {
            ctx->pc = 0x148DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148DACu;
            // 0x148db0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x148DB4u;
            goto label_148db4;
        }
    }
    ctx->pc = 0x148DB4u;
label_148db4:
    // 0x148db4: 0x3c0fc00f  lui         $t7, 0xC00F
    ctx->pc = 0x148db4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)49167 << 16));
    // 0x148db8: 0x6810  mfhi        $t5
    ctx->pc = 0x148db8u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x148dbc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x148dbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x148dc0: 0xd6d00  sll         $t5, $t5, 20
    ctx->pc = 0x148dc0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 20));
    // 0x148dc4: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x148dc4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x148dc8: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x148dc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x148dcc: 0x1000fda2  b           . + 4 + (-0x25E << 2)
    ctx->pc = 0x148DCCu;
    {
        const bool branch_taken_0x148dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148DCCu;
        // 0x148dd0: 0xae0e00fc  sw          $t6, 0xFC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148dcc) {
            ctx->pc = 0x148458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148458;
        }
    }
    ctx->pc = 0x148DD4u;
label_148dd4:
    // 0x148dd4: 0x25efaa18  addiu       $t7, $t7, -0x55E8
    ctx->pc = 0x148dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945304));
    // 0x148dd8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148ddc: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x148ddcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148de0: 0x4503ffe8  bc1tl       . + 4 + (-0x18 << 2)
    ctx->pc = 0x148DE0u;
    {
        const bool branch_taken_0x148de0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x148de0) {
            ctx->pc = 0x148DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148DE0u;
            // 0x148de4: 0x46036300  add.s       $f12, $f12, $f3 (Delay Slot)
            ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x148D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148d84;
        }
    }
    ctx->pc = 0x148DE8u;
    // 0x148de8: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x148DE8u;
    {
        const bool branch_taken_0x148de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148de8) {
            ctx->pc = 0x148D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148d84;
        }
    }
    ctx->pc = 0x148DF0u;
label_148df0:
    // 0x148df0: 0xc6000110  lwc1        $f0, 0x110($s0)
    ctx->pc = 0x148df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148df4: 0xc6020034  lwc1        $f2, 0x34($s0)
    ctx->pc = 0x148df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148df8: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x148DF8u;
    {
        const bool branch_taken_0x148df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148DF8u;
        // 0x148dfc: 0xc6010054  lwc1        $f1, 0x54($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148df8) {
            ctx->pc = 0x148D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148d10;
        }
    }
    ctx->pc = 0x148E00u;
label_148e00:
    // 0x148e00: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x148e00u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x148e04: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x148e04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x148e08: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x148e08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x148e0c: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x148e0cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x148e10: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x148e10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x148e14: 0x1000fd80  b           . + 4 + (-0x280 << 2)
    ctx->pc = 0x148E14u;
    {
        const bool branch_taken_0x148e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148E14u;
        // 0x148e18: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148e14) {
            ctx->pc = 0x148418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148418;
        }
    }
    ctx->pc = 0x148E1Cu;
label_148e1c:
    // 0x148e1c: 0xc7042  srl         $t6, $t4, 1
    ctx->pc = 0x148e1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
    // 0x148e20: 0x318f0001  andi        $t7, $t4, 0x1
    ctx->pc = 0x148e20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x148e24: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x148e24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x148e28: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x148e28u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x148e2c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x148e2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x148e30: 0x1000fd73  b           . + 4 + (-0x28D << 2)
    ctx->pc = 0x148E30u;
    {
        const bool branch_taken_0x148e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148E30u;
        // 0x148e34: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148e30) {
            ctx->pc = 0x148400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148400;
        }
    }
    ctx->pc = 0x148E38u;
label_148e38:
    // 0x148e38: 0xf7abc  dsll32      $t7, $t7, 10
    ctx->pc = 0x148e38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 10));
    // 0x148e3c: 0x22f7824  and         $t7, $s1, $t7
    ctx->pc = 0x148e3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x148e40: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x148E40u;
    {
        const bool branch_taken_0x148e40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148E40u;
        // 0x148e44: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148e40) {
            ctx->pc = 0x148E78u;
            goto label_148e78;
        }
    }
    ctx->pc = 0x148E48u;
    // 0x148e48: 0x79ae0000  lq          $t6, 0x0($t5)
    ctx->pc = 0x148e48u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x148e4c: 0x7e0e0090  sq          $t6, 0x90($s0)
    ctx->pc = 0x148e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 14));
    // 0x148e50: 0x79af0010  lq          $t7, 0x10($t5)
    ctx->pc = 0x148e50u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x148e54: 0x7e0f00a0  sq          $t7, 0xA0($s0)
    ctx->pc = 0x148e54u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), GPR_VEC(ctx, 15));
    // 0x148e58: 0x79ae0020  lq          $t6, 0x20($t5)
    ctx->pc = 0x148e58u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x148e5c: 0x7e0e00b0  sq          $t6, 0xB0($s0)
    ctx->pc = 0x148e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 14));
    // 0x148e60: 0x79af0030  lq          $t7, 0x30($t5)
    ctx->pc = 0x148e60u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x148e64: 0x7e0f00c0  sq          $t7, 0xC0($s0)
    ctx->pc = 0x148e64u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), GPR_VEC(ctx, 15));
    // 0x148e68: 0xe60000c0  swc1        $f0, 0xC0($s0)
    ctx->pc = 0x148e68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 192), bits); }
    // 0x148e6c: 0xe60000c8  swc1        $f0, 0xC8($s0)
    ctx->pc = 0x148e6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 200), bits); }
    // 0x148e70: 0x1000fd4c  b           . + 4 + (-0x2B4 << 2)
    ctx->pc = 0x148E70u;
    {
        const bool branch_taken_0x148e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148E70u;
        // 0x148e74: 0xe60000c4  swc1        $f0, 0xC4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 196), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148e70) {
            ctx->pc = 0x1483A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1483a4;
        }
    }
    ctx->pc = 0x148E78u;
label_148e78:
    // 0x148e78: 0xc068490  jal         func_1A1240
    ctx->pc = 0x148E78u;
    SET_GPR_U32(ctx, 31, 0x148E80u);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x148E78u, 0x148E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E80u;
label_148e80:
    // 0x148e80: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x148e80u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x148e84: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x148e84u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x148e88: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x148e88u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x148e8c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x148e8cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x148e90: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x148e90u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x148e94: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x148e94u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x148e98: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x148e98u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x148e9c: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x148e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x148ea0: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x148ea0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x148ea4: 0x8dcc0038  lw          $t4, 0x38($t6)
    ctx->pc = 0x148ea4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
    // 0x148ea8: 0x8dcd0030  lw          $t5, 0x30($t6)
    ctx->pc = 0x148ea8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
    // 0x148eac: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x148eacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
    // 0x148eb0: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x148eb0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x148eb4: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x148eb4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x148eb8: 0x48ac1800  qmtc2.ni    $t4, $vf3
    ctx->pc = 0x148eb8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x148ebc: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x148ebcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x148ec0: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x148ec0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x148ec4: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x148ec4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x148ec8: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x148ec8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x148ecc: 0xfa1c0090  sqc2        $vf28, 0x90($s0)
    ctx->pc = 0x148eccu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x148ed0: 0xfa1d00a0  sqc2        $vf29, 0xA0($s0)
    ctx->pc = 0x148ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x148ed4: 0xfa1e00b0  sqc2        $vf30, 0xB0($s0)
    ctx->pc = 0x148ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x148ed8: 0xfa1f00c0  sqc2        $vf31, 0xC0($s0)
    ctx->pc = 0x148ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x148edc: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x148EDCu;
    SET_GPR_U32(ctx, 31, 0x148EE4u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x148EDCu, 0x148EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148EE4u;
label_148ee4:
    // 0x148ee4: 0x1000fd2f  b           . + 4 + (-0x2D1 << 2)
    ctx->pc = 0x148EE4u;
    {
        const bool branch_taken_0x148ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148ee4) {
            ctx->pc = 0x1483A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1483a4;
        }
    }
    ctx->pc = 0x148EECu;
label_148eec:
    // 0x148eec: 0x8ca50050  lw          $a1, 0x50($a1)
    ctx->pc = 0x148eecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x148ef0: 0xc051538  jal         func_1454E0
    ctx->pc = 0x148EF0u;
    SET_GPR_U32(ctx, 31, 0x148EF8u);
    ctx->pc = 0x148EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148EF0u;
    // 0x148ef4: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x148EF0u, 0x148EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148EF8u;
label_148ef8:
    // 0x148ef8: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x148ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x148efc: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x148efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x148f00: 0xc051538  jal         func_1454E0
    ctx->pc = 0x148F00u;
    SET_GPR_U32(ctx, 31, 0x148F08u);
    ctx->pc = 0x148F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148F00u;
    // 0x148f04: 0x8de50054  lw          $a1, 0x54($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x148F00u, 0x148F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F08u;
label_148f08:
    // 0x148f08: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x148f08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x148f0c: 0x26040054  addiu       $a0, $s0, 0x54
    ctx->pc = 0x148f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x148f10: 0xc051538  jal         func_1454E0
    ctx->pc = 0x148F10u;
    SET_GPR_U32(ctx, 31, 0x148F18u);
    ctx->pc = 0x148F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148F10u;
    // 0x148f14: 0x8de50054  lw          $a1, 0x54($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x148F10u, 0x148F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F18u;
label_148f18:
    // 0x148f18: 0x1000fd22  b           . + 4 + (-0x2DE << 2)
    ctx->pc = 0x148F18u;
    {
        const bool branch_taken_0x148f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148f18) {
            ctx->pc = 0x1483A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1483a4;
        }
    }
    ctx->pc = 0x148F20u;
label_148f20:
    // 0x148f20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x148f20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148f24: 0x1000fcde  b           . + 4 + (-0x322 << 2)
    ctx->pc = 0x148F24u;
    {
        const bool branch_taken_0x148f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148F24u;
        // 0x148f28: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148f24) {
            ctx->pc = 0x1482A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1482a0;
        }
    }
    ctx->pc = 0x148F2Cu;
    // 0x148f2c: 0x0  nop
    ctx->pc = 0x148f2cu;
    // NOP
    ctx->pc = 0x148f30u;
}
