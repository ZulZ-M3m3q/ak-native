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

// Function: sub_001F5838
// Address: 0x1f5838 - 0x1f6058
void sub_001F5838_0x1f5838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F5838_0x1f5838");
#endif

    switch (ctx->pc) {
        case 0x1f58d8u: goto label_1f58d8;
        case 0x1f5920u: goto label_1f5920;
        case 0x1f5934u: goto label_1f5934;
        case 0x1f5970u: goto label_1f5970;
        case 0x1f59a4u: goto label_1f59a4;
        case 0x1f59f4u: goto label_1f59f4;
        case 0x1f5a0cu: goto label_1f5a0c;
        case 0x1f5a68u: goto label_1f5a68;
        case 0x1f5a8cu: goto label_1f5a8c;
        case 0x1f5ad0u: goto label_1f5ad0;
        case 0x1f5af8u: goto label_1f5af8;
        case 0x1f5b24u: goto label_1f5b24;
        case 0x1f5b70u: goto label_1f5b70;
        case 0x1f5bdcu: goto label_1f5bdc;
        case 0x1f5bfcu: goto label_1f5bfc;
        case 0x1f5c44u: goto label_1f5c44;
        case 0x1f5c6cu: goto label_1f5c6c;
        case 0x1f5c88u: goto label_1f5c88;
        case 0x1f5c9cu: goto label_1f5c9c;
        case 0x1f5cbcu: goto label_1f5cbc;
        case 0x1f5cf4u: goto label_1f5cf4;
        case 0x1f5d1cu: goto label_1f5d1c;
        case 0x1f5d48u: goto label_1f5d48;
        case 0x1f5d80u: goto label_1f5d80;
        case 0x1f5d84u: goto label_1f5d84;
        case 0x1f5db8u: goto label_1f5db8;
        case 0x1f5dccu: goto label_1f5dcc;
        case 0x1f5df8u: goto label_1f5df8;
        case 0x1f5e0cu: goto label_1f5e0c;
        case 0x1f5e48u: goto label_1f5e48;
        case 0x1f5e6cu: goto label_1f5e6c;
        case 0x1f5e74u: goto label_1f5e74;
        case 0x1f5e8cu: goto label_1f5e8c;
        case 0x1f5ec8u: goto label_1f5ec8;
        case 0x1f5f10u: goto label_1f5f10;
        case 0x1f5f4cu: goto label_1f5f4c;
        case 0x1f5f78u: goto label_1f5f78;
        case 0x1f5f84u: goto label_1f5f84;
        case 0x1f5ff4u: goto label_1f5ff4;
        case 0x1f6008u: goto label_1f6008;
        case 0x1f6010u: goto label_1f6010;
        case 0x1f6018u: goto label_1f6018;
        case 0x1f6024u: goto label_1f6024;
        case 0x1f603cu: goto label_1f603c;
        default: break;
    }

    ctx->pc = 0x1f5838u;

    // 0x1f5838: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1f5838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1f583c: 0x24cffffd  addiu       $t7, $a2, -0x3
    ctx->pc = 0x1f583cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
    // 0x1f5840: 0x24cd0004  addiu       $t5, $a2, 0x4
    ctx->pc = 0x1f5840u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1f5844: 0xffb50178  sd          $s5, 0x178($sp)
    ctx->pc = 0x1f5844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 21));
    // 0x1f5848: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x1f5848u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1f584c: 0xffb10158  sd          $s1, 0x158($sp)
    ctx->pc = 0x1f584cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 17));
    // 0x1f5850: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x1f5850u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x1f5854: 0xffb30168  sd          $s3, 0x168($sp)
    ctx->pc = 0x1f5854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 19));
    // 0x1f5858: 0xfa8c3  sra         $s5, $t7, 3
    ctx->pc = 0x1f5858u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 15), 3));
    // 0x1f585c: 0xffb60180  sd          $s6, 0x180($sp)
    ctx->pc = 0x1f585cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 22));
    // 0x1f5860: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5860u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f5864: 0xffb00150  sd          $s0, 0x150($sp)
    ctx->pc = 0x1f5864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 16));
    // 0x1f5868: 0x2aad0000  slti        $t5, $s5, 0x0
    ctx->pc = 0x1f5868u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1f586c: 0xffb20160  sd          $s2, 0x160($sp)
    ctx->pc = 0x1f586cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 18));
    // 0x1f5870: 0x25ef4840  addiu       $t7, $t7, 0x4840
    ctx->pc = 0x1f5870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18496));
    // 0x1f5874: 0xffb40170  sd          $s4, 0x170($sp)
    ctx->pc = 0x1f5874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 20));
    // 0x1f5878: 0xffb70188  sd          $s7, 0x188($sp)
    ctx->pc = 0x1f5878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 392), GPR_U64(ctx, 23));
    // 0x1f587c: 0x87080  sll         $t6, $t0, 2
    ctx->pc = 0x1f587cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1f5880: 0xffbe0190  sd          $fp, 0x190($sp)
    ctx->pc = 0x1f5880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 30));
    // 0x1f5884: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1f5884u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f5888: 0xffbf0198  sd          $ra, 0x198($sp)
    ctx->pc = 0x1f5888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 31));
    // 0x1f588c: 0xda80b  movn        $s5, $zero, $t5
    ctx->pc = 0x1f588cu;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x1f5890: 0xe7b401a0  swc1        $f20, 0x1A0($sp)
    ctx->pc = 0x1f5890u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x1f5894: 0x1578c0  sll         $t7, $s5, 3
    ctx->pc = 0x1f5894u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x1f5898: 0x24f1ffff  addiu       $s1, $a3, -0x1
    ctx->pc = 0x1f5898u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1f589c: 0xafa80144  sw          $t0, 0x144($sp)
    ctx->pc = 0x1f589cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 8));
    // 0x1f58a0: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x1f58a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1f58a4: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x1f58a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x1f58a8: 0xafa50140  sw          $a1, 0x140($sp)
    ctx->pc = 0x1f58a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 5));
    // 0x1f58ac: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1f58acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f58b0: 0xafa90148  sw          $t1, 0x148($sp)
    ctx->pc = 0x1f58b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 9));
    // 0x1f58b4: 0x24d3fff8  addiu       $s3, $a2, -0x8
    ctx->pc = 0x1f58b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    // 0x1f58b8: 0x2306821  addu        $t5, $s1, $s0
    ctx->pc = 0x1f58b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1f58bc: 0x5a00010  bltz        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F58BCu;
    {
        const bool branch_taken_0x1f58bc = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x1F58C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F58BCu;
        // 0x1f58c0: 0x2b17023  subu        $t6, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f58bc) {
            ctx->pc = 0x1F5900u;
            goto label_1f5900;
        }
    }
    ctx->pc = 0x1F58C4u;
    // 0x1f58c4: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1f58c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1f58c8: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1f58c8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f58cc: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1f58ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1f58d0: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x1f58d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x1f58d4: 0x27ae0050  addiu       $t6, $sp, 0x50
    ctx->pc = 0x1f58d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1f58d8:
    // 0x1f58d8: 0x5800003  bltz        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F58D8u;
    {
        const bool branch_taken_0x1f58d8 = (GPR_S64(ctx, 12) < 0);
        ctx->pc = 0x1F58DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F58D8u;
        // 0x1f58dc: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f58d8) {
            ctx->pc = 0x1F58E8u;
            goto label_1f58e8;
        }
    }
    ctx->pc = 0x1F58E0u;
    // 0x1f58e0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f58e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f58e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f58e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1f58e8:
    // 0x1f58e8: 0xe5c00000  swc1        $f0, 0x0($t6)
    ctx->pc = 0x1f58e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x1f58ec: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1f58ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1f58f0: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1f58f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1f58f4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1f58f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1f58f8: 0x15a0fff7  bnez        $t5, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F58F8u;
    {
        const bool branch_taken_0x1f58f8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F58FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F58F8u;
        // 0x1f58fc: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f58f8) {
            ctx->pc = 0x1F58D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f58d8;
        }
    }
    ctx->pc = 0x1F5900u;
label_1f5900:
    // 0x1f5900: 0x2a0e0000  slti        $t6, $s0, 0x0
    ctx->pc = 0x1f5900u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1f5904: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f5904u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5908: 0x15c00018  bnez        $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F5908u;
    {
        const bool branch_taken_0x1f5908 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5908u;
        // 0x1f590c: 0xafae014c  sw          $t6, 0x14C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5908) {
            ctx->pc = 0x1F596Cu;
            goto label_1f596c;
        }
    }
    ctx->pc = 0x1F5910u;
    // 0x1f5910: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x1f5910u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1f5914: 0x2a270000  slti        $a3, $s1, 0x0
    ctx->pc = 0x1f5914u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1f5918: 0x1fd6021  addu        $t4, $t7, $sp
    ctx->pc = 0x1f5918u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f591c: 0x27ab00f0  addiu       $t3, $sp, 0xF0
    ctx->pc = 0x1f591cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_1f5920:
    // 0x1f5920: 0x14e0000c  bnez        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x1F5920u;
    {
        const bool branch_taken_0x1f5920 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5920u;
        // 0x1f5924: 0x44801000  mtc1        $zero, $f2 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5920) {
            ctx->pc = 0x1F5954u;
            goto label_1f5954;
        }
    }
    ctx->pc = 0x1F5928u;
    // 0x1f5928: 0x258e0050  addiu       $t6, $t4, 0x50
    ctx->pc = 0x1f5928u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 80));
    // 0x1f592c: 0x2c0782d  daddu       $t7, $s6, $zero
    ctx->pc = 0x1f592cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5930: 0x262d0001  addiu       $t5, $s1, 0x1
    ctx->pc = 0x1f5930u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1f5934:
    // 0x1f5934: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f5934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5938: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1f5938u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1f593c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f593cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5940: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1f5940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1f5944: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1f5944u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f5948: 0x25cefffc  addiu       $t6, $t6, -0x4
    ctx->pc = 0x1f5948u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
    // 0x1f594c: 0x15a0fff9  bnez        $t5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F594Cu;
    {
        const bool branch_taken_0x1f594c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F594Cu;
        // 0x1f5950: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f594c) {
            ctx->pc = 0x1F5934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5934;
        }
    }
    ctx->pc = 0x1F5954u;
label_1f5954:
    // 0x1f5954: 0xe5620000  swc1        $f2, 0x0($t3)
    ctx->pc = 0x1f5954u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x1f5958: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1f5958u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1f595c: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x1f595cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x1f5960: 0x209782a  slt         $t7, $s0, $t1
    ctx->pc = 0x1f5960u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1f5964: 0x11e0ffee  beqz        $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1F5964u;
    {
        const bool branch_taken_0x1f5964 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5964u;
        // 0x1f5968: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5964) {
            ctx->pc = 0x1F5920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5920;
        }
    }
    ctx->pc = 0x1F596Cu;
label_1f596c:
    // 0x1f596c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1f596cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f5970:
    // 0x1f5970: 0x12a080  sll         $s4, $s2, 2
    ctx->pc = 0x1f5970u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f5974: 0x29d7821  addu        $t7, $s4, $sp
    ctx->pc = 0x1f5974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1f5978: 0x1a40001a  blez        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F5978u;
    {
        const bool branch_taken_0x1f5978 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1F597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5978u;
        // 0x1f597c: 0xc5f400f0  lwc1        $f20, 0xF0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5978) {
            ctx->pc = 0x1F59E4u;
            goto label_1f59e4;
        }
    }
    ctx->pc = 0x1F5980u;
    // 0x1f5980: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f5980u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f5984: 0x240602d  daddu       $t4, $s2, $zero
    ctx->pc = 0x1f5984u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5988: 0x25ce488c  addiu       $t6, $t6, 0x488C
    ctx->pc = 0x1f5988u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18572));
    // 0x1f598c: 0x3a0682d  daddu       $t5, $sp, $zero
    ctx->pc = 0x1f598cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5990: 0xc5c40000  lwc1        $f4, 0x0($t6)
    ctx->pc = 0x1f5990u;
    { uint32_t bits = FAST_READ32(0x37488Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f5994: 0x25ee00ec  addiu       $t6, $t7, 0xEC
    ctx->pc = 0x1f5994u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 236));
    // 0x1f5998: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5998u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f599c: 0x25ef4890  addiu       $t7, $t7, 0x4890
    ctx->pc = 0x1f599cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18576));
    // 0x1f59a0: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f59a0u;
    { uint32_t bits = FAST_READ32(0x374890u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1f59a4:
    // 0x1f59a4: 0x4604a002  mul.s       $f0, $f20, $f4
    ctx->pc = 0x1f59a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x1f59a8: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1f59a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1f59ac: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f59acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f59b0: 0x25cefffc  addiu       $t6, $t6, -0x4
    ctx->pc = 0x1f59b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
    // 0x1f59b4: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f59b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1f59b8: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x1f59b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f59bc: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1f59bcu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f59c0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f59c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f59c4: 0x46031002  mul.s       $f0, $f2, $f3
    ctx->pc = 0x1f59c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1f59c8: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1f59c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1f59cc: 0x46000164  .word       0x46000164                   # cvt.w.s     $f5, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f59ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[5], &tmp, sizeof(tmp)); }
    // 0x1f59d0: 0x46020d00  add.s       $f20, $f1, $f2
    ctx->pc = 0x1f59d0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1f59d4: 0x440f2800  mfc1        $t7, $f5
    ctx->pc = 0x1f59d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f59d8: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1f59d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1f59dc: 0x1d80fff1  bgtz        $t4, . + 4 + (-0xF << 2)
    ctx->pc = 0x1F59DCu;
    {
        const bool branch_taken_0x1f59dc = (GPR_S64(ctx, 12) > 0);
        ctx->pc = 0x1F59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F59DCu;
        // 0x1f59e0: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f59dc) {
            ctx->pc = 0x1F59A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f59a4;
        }
    }
    ctx->pc = 0x1F59E4u;
label_1f59e4:
    // 0x1f59e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f59e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f59e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f59e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f59ec: 0xc07d912  jal         func_1F6448
    ctx->pc = 0x1F59ECu;
    SET_GPR_U32(ctx, 31, 0x1F59F4u);
    ctx->pc = 0x1F59F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F59ECu;
    // 0x1f59f0: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6448u, 0x1F59ECu, 0x1F59F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F59F4u;
label_1f59f4:
    // 0x1f59f4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f59f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f59f8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1f59f8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1f59fc: 0x25ce4894  addiu       $t6, $t6, 0x4894
    ctx->pc = 0x1f59fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18580));
    // 0x1f5a00: 0xc5cc0000  lwc1        $f12, 0x0($t6)
    ctx->pc = 0x1f5a00u;
    { uint32_t bits = FAST_READ32(0x374894u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f5a04: 0xc07cbb2  jal         func_1F2EC8
    ctx->pc = 0x1F5A04u;
    SET_GPR_U32(ctx, 31, 0x1F5A0Cu);
    ctx->pc = 0x1F5A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5A04u;
    // 0x1f5a08: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2EC8u, 0x1F5A04u, 0x1F5A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5A0Cu;
label_1f5a0c:
    // 0x1f5a0c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f5a10: 0x25ef4898  addiu       $t7, $t7, 0x4898
    ctx->pc = 0x1f5a10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18584));
    // 0x1f5a14: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f5a14u;
    { uint32_t bits = FAST_READ32(0x374898u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5a18: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1f5a18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f5a1c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x1f5a1cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1f5a20: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f5a20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f5a24: 0x44170000  mfc1        $s7, $f0
    ctx->pc = 0x1f5a24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x1f5a28: 0x44970000  mtc1        $s7, $f0
    ctx->pc = 0x1f5a28u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5a2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5a2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5a30: 0x1a60017c  blez        $s3, . + 4 + (0x17C << 2)
    ctx->pc = 0x1F5A30u;
    {
        const bool branch_taken_0x1f5a30 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x1F5A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5A30u;
        // 0x1f5a34: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5a30) {
            ctx->pc = 0x1F6024u;
            goto label_1f6024;
        }
    }
    ctx->pc = 0x1F5A38u;
    // 0x1f5a38: 0x29d6021  addu        $t4, $s4, $sp
    ctx->pc = 0x1f5a38u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1f5a3c: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1f5a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f5a40: 0x8d8dfffc  lw          $t5, -0x4($t4)
    ctx->pc = 0x1f5a40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
    // 0x1f5a44: 0x1f37823  subu        $t7, $t7, $s3
    ctx->pc = 0x1f5a44u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1f5a48: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x1f5a48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f5a4c: 0x1ed4807  srav        $t1, $t5, $t7
    ctx->pc = 0x1f5a4cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f5a50: 0x1d37023  subu        $t6, $t6, $s3
    ctx->pc = 0x1f5a50u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x1f5a54: 0x1e97804  sllv        $t7, $t1, $t7
    ctx->pc = 0x1f5a54u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f5a58: 0x2e9b821  addu        $s7, $s7, $t1
    ctx->pc = 0x1f5a58u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 9)));
    // 0x1f5a5c: 0x1af6823  subu        $t5, $t5, $t7
    ctx->pc = 0x1f5a5cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1f5a60: 0xad8dfffc  sw          $t5, -0x4($t4)
    ctx->pc = 0x1f5a60u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4294967292), GPR_U32(ctx, 13));
    // 0x1f5a64: 0x1cdf007  srav        $fp, $t5, $t6
    ctx->pc = 0x1f5a64u;
    SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 13), GPR_U32(ctx, 14) & 0x1F));
label_1f5a68:
    // 0x1f5a68: 0x5bc00025  blezl       $fp, . + 4 + (0x25 << 2)
    ctx->pc = 0x1F5A68u;
    {
        const bool branch_taken_0x1f5a68 = (GPR_S64(ctx, 30) <= 0);
        if (branch_taken_0x1f5a68) {
            ctx->pc = 0x1F5A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5A68u;
            // 0x1f5a6c: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
            { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5B00u;
            goto label_1f5b00;
        }
    }
    ctx->pc = 0x1F5A70u;
    // 0x1f5a70: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1f5a70u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1f5a74: 0x1a40000f  blez        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x1F5A74u;
    {
        const bool branch_taken_0x1f5a74 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1F5A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5A74u;
        // 0x1f5a78: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5a74) {
            ctx->pc = 0x1F5AB4u;
            goto label_1f5ab4;
        }
    }
    ctx->pc = 0x1F5A7Cu;
    // 0x1f5a7c: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x1f5a7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1f5a80: 0x240a00ff  addiu       $t2, $zero, 0xFF
    ctx->pc = 0x1f5a80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f5a84: 0x3a0682d  daddu       $t5, $sp, $zero
    ctx->pc = 0x1f5a84u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5a88: 0x240602d  daddu       $t4, $s2, $zero
    ctx->pc = 0x1f5a88u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f5a8c:
    // 0x1f5a8c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1f5a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1f5a90: 0x15600004  bnez        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5A90u;
    {
        const bool branch_taken_0x1f5a90 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5A90u;
        // 0x1f5a94: 0x14e7823  subu        $t7, $t2, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5a90) {
            ctx->pc = 0x1F5AA4u;
            goto label_1f5aa4;
        }
    }
    ctx->pc = 0x1F5A98u;
    // 0x1f5a98: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5A98u;
    {
        const bool branch_taken_0x1f5a98 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5A98u;
        // 0x1f5a9c: 0x12e7823  subu        $t7, $t1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5a98) {
            ctx->pc = 0x1F5AA8u;
            goto label_1f5aa8;
        }
    }
    ctx->pc = 0x1F5AA0u;
    // 0x1f5aa0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1f5aa0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f5aa4:
    // 0x1f5aa4: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1f5aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
label_1f5aa8:
    // 0x1f5aa8: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1f5aa8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1f5aac: 0x1580fff7  bnez        $t4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F5AACu;
    {
        const bool branch_taken_0x1f5aac = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5AACu;
        // 0x1f5ab0: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5aac) {
            ctx->pc = 0x1F5A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5a8c;
        }
    }
    ctx->pc = 0x1F5AB4u;
label_1f5ab4:
    // 0x1f5ab4: 0x1a600006  blez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F5AB4u;
    {
        const bool branch_taken_0x1f5ab4 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x1F5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5AB4u;
        // 0x1f5ab8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5ab4) {
            ctx->pc = 0x1F5AD0u;
            goto label_1f5ad0;
        }
    }
    ctx->pc = 0x1F5ABCu;
    // 0x1f5abc: 0x526f0156  beql        $s3, $t7, . + 4 + (0x156 << 2)
    ctx->pc = 0x1F5ABCu;
    {
        const bool branch_taken_0x1f5abc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f5abc) {
            ctx->pc = 0x1F5AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5ABCu;
            // 0x1f5ac0: 0x29d7021  addu        $t6, $s4, $sp (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6018u;
            goto label_1f6018;
        }
    }
    ctx->pc = 0x1F5AC4u;
    // 0x1f5ac4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1f5ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f5ac8: 0x526f014f  beql        $s3, $t7, . + 4 + (0x14F << 2)
    ctx->pc = 0x1F5AC8u;
    {
        const bool branch_taken_0x1f5ac8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f5ac8) {
            ctx->pc = 0x1F5ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5AC8u;
            // 0x1f5acc: 0x29d7021  addu        $t6, $s4, $sp (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6008u;
            goto label_1f6008;
        }
    }
    ctx->pc = 0x1F5AD0u;
label_1f5ad0:
    // 0x1f5ad0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1f5ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f5ad4: 0x17cf000a  bne         $fp, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F5AD4u;
    {
        const bool branch_taken_0x1f5ad4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5AD4u;
        // 0x1f5ad8: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5ad4) {
            ctx->pc = 0x1F5B00u;
            goto label_1f5b00;
        }
    }
    ctx->pc = 0x1F5ADCu;
    // 0x1f5adc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5adcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f5ae0: 0x25ef48a0  addiu       $t7, $t7, 0x48A0
    ctx->pc = 0x1f5ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18592));
    // 0x1f5ae4: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x1f5ae4u;
    { uint32_t bits = FAST_READ32(0x3748A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f5ae8: 0x11600005  beqz        $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5AE8u;
    {
        const bool branch_taken_0x1f5ae8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5AE8u;
        // 0x1f5aec: 0x46146501  sub.s       $f20, $f12, $f20 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[12], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5ae8) {
            ctx->pc = 0x1F5B00u;
            goto label_1f5b00;
        }
    }
    ctx->pc = 0x1F5AF0u;
    // 0x1f5af0: 0xc07d912  jal         func_1F6448
    ctx->pc = 0x1F5AF0u;
    SET_GPR_U32(ctx, 31, 0x1F5AF8u);
    ctx->pc = 0x1F5AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5AF0u;
    // 0x1f5af4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6448u, 0x1F5AF0u, 0x1F5AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5AF8u;
label_1f5af8:
    // 0x1f5af8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x1f5af8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1f5afc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f5afcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1f5b00:
    // 0x1f5b00: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x1f5b00u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5b04: 0x4500011c  bc1f        . + 4 + (0x11C << 2)
    ctx->pc = 0x1F5B04u;
    {
        const bool branch_taken_0x1f5b04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F5B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B04u;
        // 0x1f5b08: 0x2649ffff  addiu       $t1, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b04) {
            ctx->pc = 0x1F5F78u;
            goto label_1f5f78;
        }
    }
    ctx->pc = 0x1F5B0Cu;
    // 0x1f5b0c: 0x130782a  slt         $t7, $t1, $s0
    ctx->pc = 0x1f5b0cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f5b10: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1F5B10u;
    {
        const bool branch_taken_0x1f5b10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B10u;
        // 0x1f5b14: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b10) {
            ctx->pc = 0x1F5B44u;
            goto label_1f5b44;
        }
    }
    ctx->pc = 0x1F5B18u;
    // 0x1f5b18: 0x97880  sll         $t7, $t1, 2
    ctx->pc = 0x1f5b18u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1f5b1c: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x1f5b1cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5b20: 0x1fd6021  addu        $t4, $t7, $sp
    ctx->pc = 0x1f5b20u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_1f5b24:
    // 0x1f5b24: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1f5b24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1f5b28: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f5b28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f5b2c: 0x130702a  slt         $t6, $t1, $s0
    ctx->pc = 0x1f5b2cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f5b30: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1f5b30u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1f5b34: 0x0  nop
    ctx->pc = 0x1f5b34u;
    // NOP
    // 0x1f5b38: 0x11c0fffa  beqz        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F5B38u;
    {
        const bool branch_taken_0x1f5b38 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B38u;
        // 0x1f5b3c: 0x258cfffc  addiu       $t4, $t4, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b38) {
            ctx->pc = 0x1F5B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5b24;
        }
    }
    ctx->pc = 0x1F5B40u;
    // 0x1f5b40: 0x1a0702d  daddu       $t6, $t5, $zero
    ctx->pc = 0x1f5b40u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1f5b44:
    // 0x1f5b44: 0x15c0003f  bnez        $t6, . + 4 + (0x3F << 2)
    ctx->pc = 0x1F5B44u;
    {
        const bool branch_taken_0x1f5b44 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B44u;
        // 0x1f5b48: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b44) {
            ctx->pc = 0x1F5C44u;
            goto label_1f5c44;
        }
    }
    ctx->pc = 0x1F5B4Cu;
    // 0x1f5b4c: 0x260fffff  addiu       $t7, $s0, -0x1
    ctx->pc = 0x1f5b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1f5b50: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1f5b50u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1f5b54: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f5b54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f5b58: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1f5b58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f5b5c: 0x15c0000b  bnez        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x1F5B5Cu;
    {
        const bool branch_taken_0x1f5b5c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B5Cu;
        // 0x1f5b60: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b5c) {
            ctx->pc = 0x1F5B8Cu;
            goto label_1f5b8c;
        }
    }
    ctx->pc = 0x1F5B64u;
    // 0x1f5b64: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x1f5b64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1f5b68: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f5b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f5b6c: 0x25eefffc  addiu       $t6, $t7, -0x4
    ctx->pc = 0x1f5b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
label_1f5b70:
    // 0x1f5b70: 0x25cefffc  addiu       $t6, $t6, -0x4
    ctx->pc = 0x1f5b70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
    // 0x1f5b74: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1f5b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1f5b78: 0x0  nop
    ctx->pc = 0x1f5b78u;
    // NOP
    // 0x1f5b7c: 0x0  nop
    ctx->pc = 0x1f5b7cu;
    // NOP
    // 0x1f5b80: 0x0  nop
    ctx->pc = 0x1f5b80u;
    // NOP
    // 0x1f5b84: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F5B84u;
    {
        const bool branch_taken_0x1f5b84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B84u;
        // 0x1f5b88: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b84) {
            ctx->pc = 0x1F5B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5b70;
        }
    }
    ctx->pc = 0x1F5B8Cu;
label_1f5b8c:
    // 0x1f5b8c: 0x24c3021  addu        $a2, $s2, $t4
    ctx->pc = 0x1f5b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 12)));
    // 0x1f5b90: 0x26490001  addiu       $t1, $s2, 0x1
    ctx->pc = 0x1f5b90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f5b94: 0xc9782a  slt         $t7, $a2, $t1
    ctx->pc = 0x1f5b94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1f5b98: 0x15e0ff75  bnez        $t7, . + 4 + (-0x8B << 2)
    ctx->pc = 0x1F5B98u;
    {
        const bool branch_taken_0x1f5b98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B98u;
        // 0x1f5b9c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b98) {
            ctx->pc = 0x1F5970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5970;
        }
    }
    ctx->pc = 0x1F5BA0u;
    // 0x1f5ba0: 0x97080  sll         $t6, $t1, 2
    ctx->pc = 0x1f5ba0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1f5ba4: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x1f5ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1f5ba8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1f5ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f5bac: 0x2a96821  addu        $t5, $s5, $t1
    ctx->pc = 0x1f5bacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 9)));
    // 0x1f5bb0: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f5bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f5bb4: 0x2296021  addu        $t4, $s1, $t1
    ctx->pc = 0x1f5bb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 9)));
    // 0x1f5bb8: 0x25e80050  addiu       $t0, $t7, 0x50
    ctx->pc = 0x1f5bb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
    // 0x1f5bbc: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1f5bbcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1f5bc0: 0x8faf0148  lw          $t7, 0x148($sp)
    ctx->pc = 0x1f5bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1f5bc4: 0xc6080  sll         $t4, $t4, 2
    ctx->pc = 0x1f5bc4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1f5bc8: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x1f5bc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
    // 0x1f5bcc: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x1f5bccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x1f5bd0: 0x25ce00f0  addiu       $t6, $t6, 0xF0
    ctx->pc = 0x1f5bd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 240));
    // 0x1f5bd4: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1f5bd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1f5bd8: 0x2a270000  slti        $a3, $s1, 0x0
    ctx->pc = 0x1f5bd8u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)0) ? 1 : 0);
label_1f5bdc:
    // 0x1f5bdc: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f5bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5be0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1f5be0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f5be4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5be4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5be8: 0x14e0000c  bnez        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x1F5BE8u;
    {
        const bool branch_taken_0x1f5be8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5BE8u;
        // 0x1f5bec: 0xe5000000  swc1        $f0, 0x0($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5be8) {
            ctx->pc = 0x1F5C1Cu;
            goto label_1f5c1c;
        }
    }
    ctx->pc = 0x1F5BF0u;
    // 0x1f5bf0: 0x258b0050  addiu       $t3, $t4, 0x50
    ctx->pc = 0x1f5bf0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 80));
    // 0x1f5bf4: 0x2c0782d  daddu       $t7, $s6, $zero
    ctx->pc = 0x1f5bf4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5bf8: 0x262a0001  addiu       $t2, $s1, 0x1
    ctx->pc = 0x1f5bf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1f5bfc:
    // 0x1f5bfc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f5bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5c00: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1f5c00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1f5c04: 0xc5610000  lwc1        $f1, 0x0($t3)
    ctx->pc = 0x1f5c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5c08: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1f5c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1f5c0c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1f5c0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f5c10: 0x256bfffc  addiu       $t3, $t3, -0x4
    ctx->pc = 0x1f5c10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967292));
    // 0x1f5c14: 0x1540fff9  bnez        $t2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F5C14u;
    {
        const bool branch_taken_0x1f5c14 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C14u;
        // 0x1f5c18: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c14) {
            ctx->pc = 0x1F5BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5bfc;
        }
    }
    ctx->pc = 0x1F5C1Cu;
label_1f5c1c:
    // 0x1f5c1c: 0xe5c20000  swc1        $f2, 0x0($t6)
    ctx->pc = 0x1f5c1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x1f5c20: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1f5c20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1f5c24: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1f5c24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1f5c28: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1f5c28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1f5c2c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x1f5c2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x1f5c30: 0xc9782a  slt         $t7, $a2, $t1
    ctx->pc = 0x1f5c30u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1f5c34: 0x11e0ffe9  beqz        $t7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1F5C34u;
    {
        const bool branch_taken_0x1f5c34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C34u;
        // 0x1f5c38: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c34) {
            ctx->pc = 0x1F5BDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5bdc;
        }
    }
    ctx->pc = 0x1F5C3Cu;
    // 0x1f5c3c: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    ctx->pc = 0x1F5C3Cu;
    {
        const bool branch_taken_0x1f5c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C3Cu;
        // 0x1f5c40: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c3c) {
            ctx->pc = 0x1F5970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5970;
        }
    }
    ctx->pc = 0x1F5C44u;
label_1f5c44:
    // 0x1f5c44: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x1f5c44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5c48: 0x450000cc  bc1f        . + 4 + (0xCC << 2)
    ctx->pc = 0x1F5C48u;
    {
        const bool branch_taken_0x1f5c48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F5C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C48u;
        // 0x1f5c4c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c48) {
            ctx->pc = 0x1F5F7Cu;
            goto label_1f5f7c;
        }
    }
    ctx->pc = 0x1F5C50u;
    // 0x1f5c50: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1f5c50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1f5c54: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x1f5c54u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f5c58: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f5c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f5c5c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1f5c5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f5c60: 0x15c00009  bnez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F5C60u;
    {
        const bool branch_taken_0x1f5c60 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C60u;
        // 0x1f5c64: 0x2673fff8  addiu       $s3, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c60) {
            ctx->pc = 0x1F5C88u;
            goto label_1f5c88;
        }
    }
    ctx->pc = 0x1F5C68u;
    // 0x1f5c68: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x1f5c68u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1f5c6c:
    // 0x1f5c6c: 0x25cefffc  addiu       $t6, $t6, -0x4
    ctx->pc = 0x1f5c6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
    // 0x1f5c70: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1f5c70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1f5c74: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1f5c74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1f5c78: 0x0  nop
    ctx->pc = 0x1f5c78u;
    // NOP
    // 0x1f5c7c: 0x0  nop
    ctx->pc = 0x1f5c7cu;
    // NOP
    // 0x1f5c80: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F5C80u;
    {
        const bool branch_taken_0x1f5c80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C80u;
        // 0x1f5c84: 0x2673fff8  addiu       $s3, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c80) {
            ctx->pc = 0x1F5C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5c6c;
        }
    }
    ctx->pc = 0x1F5C88u;
label_1f5c88:
    // 0x1f5c88: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f5c88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f5c8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f5c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5c90: 0x25ce48a0  addiu       $t6, $t6, 0x48A0
    ctx->pc = 0x1f5c90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18592));
    // 0x1f5c94: 0xc07d912  jal         func_1F6448
    ctx->pc = 0x1F5C94u;
    SET_GPR_U32(ctx, 31, 0x1F5C9Cu);
    ctx->pc = 0x1F5C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5C94u;
    // 0x1f5c98: 0xc5cc0000  lwc1        $f12, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6448u, 0x1F5C94u, 0x1F5C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5C9Cu;
label_1f5c9c:
    // 0x1f5c9c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x1f5c9cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x1f5ca0: 0x640002f  bltz        $s2, . + 4 + (0x2F << 2)
    ctx->pc = 0x1F5CA0u;
    {
        const bool branch_taken_0x1f5ca0 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1F5CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CA0u;
        // 0x1f5ca4: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5ca0) {
            ctx->pc = 0x1F5D60u;
            goto label_1f5d60;
        }
    }
    ctx->pc = 0x1F5CA8u;
    // 0x1f5ca8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f5ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f5cac: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x1f5cacu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f5cb0: 0x25ce488c  addiu       $t6, $t6, 0x488C
    ctx->pc = 0x1f5cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18572));
    // 0x1f5cb4: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f5cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f5cb8: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f5cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1f5cbc:
    // 0x1f5cbc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f5cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5cc0: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f5cc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f5cc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f5cc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f5cc8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f5cc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f5ccc: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x1f5cccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f5cd0: 0xe5e000f0  swc1        $f0, 0xF0($t7)
    ctx->pc = 0x1f5cd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 240), bits); }
    // 0x1f5cd4: 0x521fff9  bgez        $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F5CD4u;
    {
        const bool branch_taken_0x1f5cd4 = (GPR_S64(ctx, 9) >= 0);
        ctx->pc = 0x1F5CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CD4u;
        // 0x1f5cd8: 0x25effffc  addiu       $t7, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5cd4) {
            ctx->pc = 0x1F5CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5cbc;
        }
    }
    ctx->pc = 0x1F5CDCu;
    // 0x1f5cdc: 0x6400020  bltz        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F5CDCu;
    {
        const bool branch_taken_0x1f5cdc = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1F5CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CDCu;
        // 0x1f5ce0: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5cdc) {
            ctx->pc = 0x1F5D60u;
            goto label_1f5d60;
        }
    }
    ctx->pc = 0x1F5CE4u;
    // 0x1f5ce4: 0x127080  sll         $t6, $s2, 2
    ctx->pc = 0x1f5ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f5ce8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f5cec: 0x25e64850  addiu       $a2, $t7, 0x4850
    ctx->pc = 0x1f5cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 18512));
    // 0x1f5cf0: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x1f5cf0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
label_1f5cf4:
    // 0x1f5cf4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1f5cf4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f5cf8: 0x8faf014c  lw          $t7, 0x14C($sp)
    ctx->pc = 0x1f5cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x1f5cfc: 0x15e0009c  bnez        $t7, . + 4 + (0x9C << 2)
    ctx->pc = 0x1F5CFCu;
    {
        const bool branch_taken_0x1f5cfc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CFCu;
        // 0x1f5d00: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5cfc) {
            ctx->pc = 0x1F5F70u;
            goto label_1f5f70;
        }
    }
    ctx->pc = 0x1F5D04u;
    // 0x1f5d04: 0x2494023  subu        $t0, $s2, $t1
    ctx->pc = 0x1f5d04u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 9)));
    // 0x1f5d08: 0x500000f  bltz        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x1F5D08u;
    {
        const bool branch_taken_0x1f5d08 = (GPR_S64(ctx, 8) < 0);
        ctx->pc = 0x1F5D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5D08u;
        // 0x1f5d0c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5d08) {
            ctx->pc = 0x1F5D48u;
            goto label_1f5d48;
        }
    }
    ctx->pc = 0x1F5D10u;
    // 0x1f5d10: 0x25cb00f0  addiu       $t3, $t6, 0xF0
    ctx->pc = 0x1f5d10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 240));
    // 0x1f5d14: 0xc0682d  daddu       $t5, $a2, $zero
    ctx->pc = 0x1f5d14u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5d18: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f5d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1f5d1c:
    // 0x1f5d1c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1f5d1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1f5d20: 0xc5610000  lwc1        $f1, 0x0($t3)
    ctx->pc = 0x1f5d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5d24: 0xec502a  slt         $t2, $a3, $t4
    ctx->pc = 0x1f5d24u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1f5d28: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1f5d28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1f5d2c: 0x20c782a  slt         $t7, $s0, $t4
    ctx->pc = 0x1f5d2cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1f5d30: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1f5d30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f5d34: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1f5d34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1f5d38: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5D38u;
    {
        const bool branch_taken_0x1f5d38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5D38u;
        // 0x1f5d3c: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5d38) {
            ctx->pc = 0x1F5D48u;
            goto label_1f5d48;
        }
    }
    ctx->pc = 0x1F5D40u;
    // 0x1f5d40: 0x5140fff6  beql        $t2, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F5D40u;
    {
        const bool branch_taken_0x1f5d40 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5d40) {
            ctx->pc = 0x1F5D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5D40u;
            // 0x1f5d44: 0xc5a00000  lwc1        $f0, 0x0($t5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5d1c;
        }
    }
    ctx->pc = 0x1F5D48u;
label_1f5d48:
    // 0x1f5d48: 0x87880  sll         $t7, $t0, 2
    ctx->pc = 0x1f5d48u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1f5d4c: 0x25cefffc  addiu       $t6, $t6, -0x4
    ctx->pc = 0x1f5d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
    // 0x1f5d50: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f5d50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f5d54: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f5d54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f5d58: 0x521ffe6  bgez        $t1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1F5D58u;
    {
        const bool branch_taken_0x1f5d58 = (GPR_S64(ctx, 9) >= 0);
        ctx->pc = 0x1F5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5D58u;
        // 0x1f5d5c: 0xe5e200a0  swc1        $f2, 0xA0($t7) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5d58) {
            ctx->pc = 0x1F5CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5cf4;
        }
    }
    ctx->pc = 0x1F5D60u;
label_1f5d60:
    // 0x1f5d60: 0x8fae0144  lw          $t6, 0x144($sp)
    ctx->pc = 0x1f5d60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x1f5d64: 0x29cf0003  slti        $t7, $t6, 0x3
    ctx->pc = 0x1f5d64u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f5d68: 0x51e00042  beql        $t7, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x1F5D68u;
    {
        const bool branch_taken_0x1f5d68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5d68) {
            ctx->pc = 0x1F5D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5D68u;
            // 0x1f5d6c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5E74u;
            goto label_1f5e74;
        }
    }
    ctx->pc = 0x1F5D70u;
    // 0x1f5d70: 0x5dc00021  bgtzl       $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F5D70u;
    {
        const bool branch_taken_0x1f5d70 = (GPR_S64(ctx, 14) > 0);
        if (branch_taken_0x1f5d70) {
            ctx->pc = 0x1F5D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5D70u;
            // 0x1f5d74: 0x44801000  mtc1        $zero, $f2 (Delay Slot)
            { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5DF8u;
            goto label_1f5df8;
        }
    }
    ctx->pc = 0x1F5D78u;
    // 0x1f5d78: 0x51c0000f  beql        $t6, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1F5D78u;
    {
        const bool branch_taken_0x1f5d78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5d78) {
            ctx->pc = 0x1F5D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5D78u;
            // 0x1f5d7c: 0x44801000  mtc1        $zero, $f2 (Delay Slot)
            { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5DB8u;
            goto label_1f5db8;
        }
    }
    ctx->pc = 0x1F5D80u;
label_1f5d80:
    // 0x1f5d80: 0x32e20007  andi        $v0, $s7, 0x7
    ctx->pc = 0x1f5d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)7);
label_1f5d84:
    // 0x1f5d84: 0xdfb00150  ld          $s0, 0x150($sp)
    ctx->pc = 0x1f5d84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1f5d88: 0xdfb10158  ld          $s1, 0x158($sp)
    ctx->pc = 0x1f5d88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1f5d8c: 0xdfb20160  ld          $s2, 0x160($sp)
    ctx->pc = 0x1f5d8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1f5d90: 0xdfb30168  ld          $s3, 0x168($sp)
    ctx->pc = 0x1f5d90u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x1f5d94: 0xdfb40170  ld          $s4, 0x170($sp)
    ctx->pc = 0x1f5d94u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1f5d98: 0xdfb50178  ld          $s5, 0x178($sp)
    ctx->pc = 0x1f5d98u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1f5d9c: 0xdfb60180  ld          $s6, 0x180($sp)
    ctx->pc = 0x1f5d9cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1f5da0: 0xdfb70188  ld          $s7, 0x188($sp)
    ctx->pc = 0x1f5da0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x1f5da4: 0xdfbe0190  ld          $fp, 0x190($sp)
    ctx->pc = 0x1f5da4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1f5da8: 0xdfbf0198  ld          $ra, 0x198($sp)
    ctx->pc = 0x1f5da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x1f5dac: 0xc7b401a0  lwc1        $f20, 0x1A0($sp)
    ctx->pc = 0x1f5dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f5db0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F5DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DB0u;
        // 0x1f5db4: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5DB8u;
label_1f5db8:
    // 0x1f5db8: 0x6400009  bltz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F5DB8u;
    {
        const bool branch_taken_0x1f5db8 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1F5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DB8u;
        // 0x1f5dbc: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5db8) {
            ctx->pc = 0x1F5DE0u;
            goto label_1f5de0;
        }
    }
    ctx->pc = 0x1F5DC0u;
    // 0x1f5dc0: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x1f5dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f5dc4: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f5dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f5dc8: 0x25ef00a0  addiu       $t7, $t7, 0xA0
    ctx->pc = 0x1f5dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 160));
label_1f5dcc:
    // 0x1f5dcc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f5dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5dd0: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f5dd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f5dd4: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x1f5dd4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f5dd8: 0x521fffc  bgez        $t1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1F5DD8u;
    {
        const bool branch_taken_0x1f5dd8 = (GPR_S64(ctx, 9) >= 0);
        ctx->pc = 0x1F5DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DD8u;
        // 0x1f5ddc: 0x25effffc  addiu       $t7, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5dd8) {
            ctx->pc = 0x1F5DCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5dcc;
        }
    }
    ctx->pc = 0x1F5DE0u;
label_1f5de0:
    // 0x1f5de0: 0x13c00002  beqz        $fp, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5DE0u;
    {
        const bool branch_taken_0x1f5de0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DE0u;
        // 0x1f5de4: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5de0) {
            ctx->pc = 0x1F5DECu;
            goto label_1f5dec;
        }
    }
    ctx->pc = 0x1F5DE8u;
    // 0x1f5de8: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x1f5de8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
label_1f5dec:
    // 0x1f5dec: 0x8faf0140  lw          $t7, 0x140($sp)
    ctx->pc = 0x1f5decu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1f5df0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1F5DF0u;
    {
        const bool branch_taken_0x1f5df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DF0u;
        // 0x1f5df4: 0xe5e00000  swc1        $f0, 0x0($t7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5df0) {
            ctx->pc = 0x1F5D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5d80;
        }
    }
    ctx->pc = 0x1F5DF8u;
label_1f5df8:
    // 0x1f5df8: 0x6400009  bltz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F5DF8u;
    {
        const bool branch_taken_0x1f5df8 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1F5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DF8u;
        // 0x1f5dfc: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5df8) {
            ctx->pc = 0x1F5E20u;
            goto label_1f5e20;
        }
    }
    ctx->pc = 0x1F5E00u;
    // 0x1f5e00: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x1f5e00u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f5e04: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f5e04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f5e08: 0x25ef00a0  addiu       $t7, $t7, 0xA0
    ctx->pc = 0x1f5e08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 160));
label_1f5e0c:
    // 0x1f5e0c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f5e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5e10: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f5e10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f5e14: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x1f5e14u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f5e18: 0x521fffc  bgez        $t1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1F5E18u;
    {
        const bool branch_taken_0x1f5e18 = (GPR_S64(ctx, 9) >= 0);
        ctx->pc = 0x1F5E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E18u;
        // 0x1f5e1c: 0x25effffc  addiu       $t7, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e18) {
            ctx->pc = 0x1F5E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5e0c;
        }
    }
    ctx->pc = 0x1F5E20u;
label_1f5e20:
    // 0x1f5e20: 0x13c00002  beqz        $fp, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5E20u;
    {
        const bool branch_taken_0x1f5e20 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E20u;
        // 0x1f5e24: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e20) {
            ctx->pc = 0x1F5E2Cu;
            goto label_1f5e2c;
        }
    }
    ctx->pc = 0x1F5E28u;
    // 0x1f5e28: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x1f5e28u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
label_1f5e2c:
    // 0x1f5e2c: 0x8fae0140  lw          $t6, 0x140($sp)
    ctx->pc = 0x1f5e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1f5e30: 0xe5c00000  swc1        $f0, 0x0($t6)
    ctx->pc = 0x1f5e30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x1f5e34: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1f5e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5e38: 0x1a400008  blez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5E38u;
    {
        const bool branch_taken_0x1f5e38 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1F5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E38u;
        // 0x1f5e3c: 0x46020081  sub.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e38) {
            ctx->pc = 0x1F5E5Cu;
            goto label_1f5e5c;
        }
    }
    ctx->pc = 0x1F5E40u;
    // 0x1f5e40: 0x240702d  daddu       $t6, $s2, $zero
    ctx->pc = 0x1f5e40u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5e44: 0x27ad00a4  addiu       $t5, $sp, 0xA4
    ctx->pc = 0x1f5e44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_1f5e48:
    // 0x1f5e48: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1f5e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5e4c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1f5e4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1f5e50: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x1f5e50u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f5e54: 0x15c0fffc  bnez        $t6, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1F5E54u;
    {
        const bool branch_taken_0x1f5e54 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E54u;
        // 0x1f5e58: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e54) {
            ctx->pc = 0x1F5E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5e48;
        }
    }
    ctx->pc = 0x1F5E5Cu;
label_1f5e5c:
    // 0x1f5e5c: 0x13c00002  beqz        $fp, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5E5Cu;
    {
        const bool branch_taken_0x1f5e5c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E5Cu;
        // 0x1f5e60: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e5c) {
            ctx->pc = 0x1F5E68u;
            goto label_1f5e68;
        }
    }
    ctx->pc = 0x1F5E64u;
    // 0x1f5e64: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x1f5e64u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
label_1f5e68:
    // 0x1f5e68: 0x8faf0140  lw          $t7, 0x140($sp)
    ctx->pc = 0x1f5e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_1f5e6c:
    // 0x1f5e6c: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x1F5E6Cu;
    {
        const bool branch_taken_0x1f5e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E6Cu;
        // 0x1f5e70: 0xe5e00004  swc1        $f0, 0x4($t7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e6c) {
            ctx->pc = 0x1F5D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5d80;
        }
    }
    ctx->pc = 0x1F5E74u;
label_1f5e74:
    // 0x1f5e74: 0x15cfffc3  bne         $t6, $t7, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1F5E74u;
    {
        const bool branch_taken_0x1f5e74 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F5E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E74u;
        // 0x1f5e78: 0x32e20007  andi        $v0, $s7, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e74) {
            ctx->pc = 0x1F5D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5d84;
        }
    }
    ctx->pc = 0x1F5E7Cu;
    // 0x1f5e7c: 0x1a40000d  blez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x1F5E7Cu;
    {
        const bool branch_taken_0x1f5e7c = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1F5E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E7Cu;
        // 0x1f5e80: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e7c) {
            ctx->pc = 0x1F5EB4u;
            goto label_1f5eb4;
        }
    }
    ctx->pc = 0x1F5E84u;
    // 0x1f5e84: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x1f5e84u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f5e88: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f5e88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_1f5e8c:
    // 0x1f5e8c: 0xc5e0009c  lwc1        $f0, 0x9C($t7)
    ctx->pc = 0x1f5e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5e90: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f5e90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f5e94: 0xc5e100a0  lwc1        $f1, 0xA0($t7)
    ctx->pc = 0x1f5e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5e98: 0x46010080  add.s       $f2, $f0, $f1
    ctx->pc = 0x1f5e98u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5e9c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1f5e9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1f5ea0: 0xe5e2009c  swc1        $f2, 0x9C($t7)
    ctx->pc = 0x1f5ea0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 156), bits); }
    // 0x1f5ea4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1f5ea4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f5ea8: 0xe5e100a0  swc1        $f1, 0xA0($t7)
    ctx->pc = 0x1f5ea8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 160), bits); }
    // 0x1f5eac: 0x1d20fff7  bgtz        $t1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F5EACu;
    {
        const bool branch_taken_0x1f5eac = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x1F5EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5EACu;
        // 0x1f5eb0: 0x25effffc  addiu       $t7, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5eac) {
            ctx->pc = 0x1F5E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5e8c;
        }
    }
    ctx->pc = 0x1F5EB4u;
label_1f5eb4:
    // 0x1f5eb4: 0x2a4f0002  slti        $t7, $s2, 0x2
    ctx->pc = 0x1f5eb4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f5eb8: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F5EB8u;
    {
        const bool branch_taken_0x1f5eb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5EB8u;
        // 0x1f5ebc: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5eb8) {
            ctx->pc = 0x1F5EF4u;
            goto label_1f5ef4;
        }
    }
    ctx->pc = 0x1F5EC0u;
    // 0x1f5ec0: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x1f5ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f5ec4: 0x1fd6021  addu        $t4, $t7, $sp
    ctx->pc = 0x1f5ec4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_1f5ec8:
    // 0x1f5ec8: 0xc581009c  lwc1        $f1, 0x9C($t4)
    ctx->pc = 0x1f5ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5ecc: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f5eccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f5ed0: 0xc58000a0  lwc1        $f0, 0xA0($t4)
    ctx->pc = 0x1f5ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5ed4: 0x292f0002  slti        $t7, $t1, 0x2
    ctx->pc = 0x1f5ed4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f5ed8: 0x46000880  add.s       $f2, $f1, $f0
    ctx->pc = 0x1f5ed8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f5edc: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1f5edcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1f5ee0: 0xe582009c  swc1        $f2, 0x9C($t4)
    ctx->pc = 0x1f5ee0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 156), bits); }
    // 0x1f5ee4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f5ee4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f5ee8: 0xe58000a0  swc1        $f0, 0xA0($t4)
    ctx->pc = 0x1f5ee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 160), bits); }
    // 0x1f5eec: 0x11e0fff6  beqz        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F5EECu;
    {
        const bool branch_taken_0x1f5eec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5EECu;
        // 0x1f5ef0: 0x258cfffc  addiu       $t4, $t4, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5eec) {
            ctx->pc = 0x1F5EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5ec8;
        }
    }
    ctx->pc = 0x1F5EF4u;
label_1f5ef4:
    // 0x1f5ef4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1f5ef4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f5ef8: 0x2a4f0002  slti        $t7, $s2, 0x2
    ctx->pc = 0x1f5ef8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f5efc: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F5EFCu;
    {
        const bool branch_taken_0x1f5efc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5EFCu;
        // 0x1f5f00: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5efc) {
            ctx->pc = 0x1F5F28u;
            goto label_1f5f28;
        }
    }
    ctx->pc = 0x1F5F04u;
    // 0x1f5f04: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x1f5f04u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f5f08: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f5f08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f5f0c: 0x25ec00a0  addiu       $t4, $t7, 0xA0
    ctx->pc = 0x1f5f0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 160));
label_1f5f10:
    // 0x1f5f10: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x1f5f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5f14: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f5f14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f5f18: 0x292f0002  slti        $t7, $t1, 0x2
    ctx->pc = 0x1f5f18u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f5f1c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x1f5f1cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f5f20: 0x11e0fffb  beqz        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1F5F20u;
    {
        const bool branch_taken_0x1f5f20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5F20u;
        // 0x1f5f24: 0x258cfffc  addiu       $t4, $t4, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5f20) {
            ctx->pc = 0x1F5F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5f10;
        }
    }
    ctx->pc = 0x1F5F28u;
label_1f5f28:
    // 0x1f5f28: 0x17c00008  bnez        $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5F28u;
    {
        const bool branch_taken_0x1f5f28 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5F28u;
        // 0x1f5f2c: 0xc7a100a0  lwc1        $f1, 0xA0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5f28) {
            ctx->pc = 0x1F5F4Cu;
            goto label_1f5f4c;
        }
    }
    ctx->pc = 0x1F5F30u;
    // 0x1f5f30: 0x8fae0140  lw          $t6, 0x140($sp)
    ctx->pc = 0x1f5f30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1f5f34: 0xe5c20008  swc1        $f2, 0x8($t6)
    ctx->pc = 0x1f5f34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    // 0x1f5f38: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1f5f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5f3c: 0xe5c00000  swc1        $f0, 0x0($t6)
    ctx->pc = 0x1f5f3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x1f5f40: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x1f5f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5f44: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x1F5F44u;
    {
        const bool branch_taken_0x1f5f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5F44u;
        // 0x1f5f48: 0xe5c10004  swc1        $f1, 0x4($t6) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5f44) {
            ctx->pc = 0x1F5D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5d80;
        }
    }
    ctx->pc = 0x1F5F4Cu;
label_1f5f4c:
    // 0x1f5f4c: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x1f5f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5f50: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x1f5f50u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x1f5f54: 0x8faf0140  lw          $t7, 0x140($sp)
    ctx->pc = 0x1f5f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1f5f58: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1f5f58u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x1f5f5c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1f5f5cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1f5f60: 0xe5e20008  swc1        $f2, 0x8($t7)
    ctx->pc = 0x1f5f60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 8), bits); }
    // 0x1f5f64: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1F5F64u;
    {
        const bool branch_taken_0x1f5f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5F64u;
        // 0x1f5f68: 0xe5e10000  swc1        $f1, 0x0($t7) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5f64) {
            ctx->pc = 0x1F5E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5e6c;
        }
    }
    ctx->pc = 0x1F5F6Cu;
    // 0x1f5f6c: 0x0  nop
    ctx->pc = 0x1f5f6cu;
    // NOP
label_1f5f70:
    // 0x1f5f70: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x1F5F70u;
    {
        const bool branch_taken_0x1f5f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5F70u;
        // 0x1f5f74: 0x2494023  subu        $t0, $s2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5f70) {
            ctx->pc = 0x1F5D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5d48;
        }
    }
    ctx->pc = 0x1F5F78u;
label_1f5f78:
    // 0x1f5f78: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f5f78u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1f5f7c:
    // 0x1f5f7c: 0xc07d912  jal         func_1F6448
    ctx->pc = 0x1F5F7Cu;
    SET_GPR_U32(ctx, 31, 0x1F5F84u);
    ctx->pc = 0x1F5F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5F7Cu;
    // 0x1f5f80: 0x132023  negu        $a0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6448u, 0x1F5F7Cu, 0x1F5F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5F84u;
label_1f5f84:
    // 0x1f5f84: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f5f84u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f5f88: 0x25ce4890  addiu       $t6, $t6, 0x4890
    ctx->pc = 0x1f5f88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18576));
    // 0x1f5f8c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f5f8cu;
    { uint32_t bits = FAST_READ32(0x374890u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5f90: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f5f90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5f94: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x1F5F94u;
    {
        const bool branch_taken_0x1f5f94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F5F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5F94u;
        // 0x1f5f98: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5f94) {
            ctx->pc = 0x1F5FF4u;
            goto label_1f5ff4;
        }
    }
    ctx->pc = 0x1F5F9Cu;
    // 0x1f5f9c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f5f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f5fa0: 0x29d6821  addu        $t5, $s4, $sp
    ctx->pc = 0x1f5fa0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1f5fa4: 0x25ef488c  addiu       $t7, $t7, 0x488C
    ctx->pc = 0x1f5fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18572));
    // 0x1f5fa8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f5fa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f5fac: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f5facu;
    { uint32_t bits = FAST_READ32(0x37488Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5fb0: 0x127080  sll         $t6, $s2, 2
    ctx->pc = 0x1f5fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f5fb4: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x1f5fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
    // 0x1f5fb8: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1f5fb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1f5fbc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1f5fbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1f5fc0: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f5fc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1f5fc4: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x1f5fc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f5fc8: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1f5fc8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f5fcc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f5fccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f5fd0: 0x46011002  mul.s       $f0, $f2, $f1
    ctx->pc = 0x1f5fd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f5fd4: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1f5fd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1f5fd8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f5fd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1f5fdc: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f5fdcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f5fe0: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1f5fe0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f5fe4: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1f5fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1f5fe8: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x1f5fe8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f5fec: 0x1000ff26  b           . + 4 + (-0xDA << 2)
    ctx->pc = 0x1F5FECu;
    {
        const bool branch_taken_0x1f5fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5FECu;
        // 0x1f5ff0: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5fec) {
            ctx->pc = 0x1F5C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5c88;
        }
    }
    ctx->pc = 0x1F5FF4u;
label_1f5ff4:
    // 0x1f5ff4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f5ff4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f5ff8: 0x29d7821  addu        $t7, $s4, $sp
    ctx->pc = 0x1f5ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1f5ffc: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1f5ffcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1f6000: 0x1000ff21  b           . + 4 + (-0xDF << 2)
    ctx->pc = 0x1F6000u;
    {
        const bool branch_taken_0x1f6000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6000u;
        // 0x1f6004: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6000) {
            ctx->pc = 0x1F5C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5c88;
        }
    }
    ctx->pc = 0x1F6008u;
label_1f6008:
    // 0x1f6008: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x1f6008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x1f600c: 0x31ef003f  andi        $t7, $t7, 0x3F
    ctx->pc = 0x1f600cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)63);
label_1f6010:
    // 0x1f6010: 0x1000feaf  b           . + 4 + (-0x151 << 2)
    ctx->pc = 0x1F6010u;
    {
        const bool branch_taken_0x1f6010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6010u;
        // 0x1f6014: 0xadcffffc  sw          $t7, -0x4($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6010) {
            ctx->pc = 0x1F5AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5ad0;
        }
    }
    ctx->pc = 0x1F6018u;
label_1f6018:
    // 0x1f6018: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x1f6018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x1f601c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1F601Cu;
    {
        const bool branch_taken_0x1f601c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F601Cu;
        // 0x1f6020: 0x31ef007f  andi        $t7, $t7, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f601c) {
            ctx->pc = 0x1F6010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6010;
        }
    }
    ctx->pc = 0x1F6024u;
label_1f6024:
    // 0x1f6024: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F6024u;
    {
        const bool branch_taken_0x1f6024 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6024u;
        // 0x1f6028: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6024) {
            ctx->pc = 0x1F603Cu;
            goto label_1f603c;
        }
    }
    ctx->pc = 0x1F602Cu;
    // 0x1f602c: 0x29d7821  addu        $t7, $s4, $sp
    ctx->pc = 0x1f602cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1f6030: 0x8deefffc  lw          $t6, -0x4($t7)
    ctx->pc = 0x1f6030u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1f6034: 0x1000fe8c  b           . + 4 + (-0x174 << 2)
    ctx->pc = 0x1F6034u;
    {
        const bool branch_taken_0x1f6034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6034u;
        // 0x1f6038: 0xef203  sra         $fp, $t6, 8 (Delay Slot)
        SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6034) {
            ctx->pc = 0x1F5A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5a68;
        }
    }
    ctx->pc = 0x1F603Cu;
label_1f603c:
    // 0x1f603c: 0x25ce489c  addiu       $t6, $t6, 0x489C
    ctx->pc = 0x1f603cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18588));
    // 0x1f6040: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1f6040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6044: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1f6044u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6048: 0x4503fe87  bc1tl       . + 4 + (-0x179 << 2)
    ctx->pc = 0x1F6048u;
    {
        const bool branch_taken_0x1f6048 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6048) {
            ctx->pc = 0x1F604Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6048u;
            // 0x1f604c: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5a68;
        }
    }
    ctx->pc = 0x1F6050u;
    // 0x1f6050: 0x1000fe85  b           . + 4 + (-0x17B << 2)
    ctx->pc = 0x1F6050u;
    {
        const bool branch_taken_0x1f6050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6050) {
            ctx->pc = 0x1F5A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5a68;
        }
    }
    ctx->pc = 0x1F6058u;
}
