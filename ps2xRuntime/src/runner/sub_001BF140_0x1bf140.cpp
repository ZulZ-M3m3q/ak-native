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

// Function: sub_001BF140
// Address: 0x1bf140 - 0x1bf458
void sub_001BF140_0x1bf140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF140_0x1bf140");
#endif

    switch (ctx->pc) {
        case 0x1bf1a0u: goto label_1bf1a0;
        case 0x1bf1ccu: goto label_1bf1cc;
        case 0x1bf20cu: goto label_1bf20c;
        case 0x1bf2a8u: goto label_1bf2a8;
        case 0x1bf2bcu: goto label_1bf2bc;
        case 0x1bf2c0u: goto label_1bf2c0;
        case 0x1bf2c8u: goto label_1bf2c8;
        case 0x1bf358u: goto label_1bf358;
        case 0x1bf380u: goto label_1bf380;
        case 0x1bf3b8u: goto label_1bf3b8;
        default: break;
    }

    ctx->pc = 0x1bf140u;

    // 0x1bf140: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bf140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bf144: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bf144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bf148: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bf148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bf14c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bf14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bf150: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x1bf150u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1bf154: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bf154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bf158: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bf158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf15c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bf15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bf160: 0x30f2ffff  andi        $s2, $a3, 0xFFFF
    ctx->pc = 0x1bf160u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1bf164: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1bf164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1bf168: 0x3153ffff  andi        $s3, $t2, 0xFFFF
    ctx->pc = 0x1bf168u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1bf16c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bf16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1bf170: 0x3174ffff  andi        $s4, $t3, 0xFFFF
    ctx->pc = 0x1bf170u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x1bf174: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1bf174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1bf178: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1bf178u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf17c: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1bf17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x1bf180: 0x3115ffff  andi        $s5, $t0, 0xFFFF
    ctx->pc = 0x1bf180u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x1bf184: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1bf184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1bf188: 0x3136ffff  andi        $s6, $t1, 0xFFFF
    ctx->pc = 0x1bf188u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1bf18c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bf18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf190: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bf190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf194: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1bf194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf198: 0xc06fd16  jal         func_1BF458
    ctx->pc = 0x1BF198u;
    SET_GPR_U32(ctx, 31, 0x1BF1A0u);
    ctx->pc = 0x1BF19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF198u;
    // 0x1bf19c: 0x3231ffff  andi        $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF458u, 0x1BF198u, 0x1BF1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF1A0u;
label_1bf1a0:
    // 0x1bf1a0: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1bf1a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1a4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1bf1a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bf1a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bf1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1b0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1bf1b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1b4: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1bf1b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1b8: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x1bf1b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1bc: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1bf1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1bf1c0: 0x24845cc0  addiu       $a0, $a0, 0x5CC0
    ctx->pc = 0x1bf1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23744));
    // 0x1bf1c4: 0xc06fd30  jal         func_1BF4C0
    ctx->pc = 0x1BF1C4u;
    SET_GPR_U32(ctx, 31, 0x1BF1CCu);
    ctx->pc = 0x1BF1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF1C4u;
    // 0x1bf1c8: 0x280582d  daddu       $t3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF4C0u, 0x1BF1C4u, 0x1BF1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF1CCu;
label_1bf1cc:
    // 0x1bf1cc: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1bf1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1bf1d0: 0x25ef5cc0  addiu       $t7, $t7, 0x5CC0
    ctx->pc = 0x1bf1d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23744));
    // 0x1bf1d4: 0x13c0002a  beqz        $fp, . + 4 + (0x2A << 2)
    ctx->pc = 0x1BF1D4u;
    {
        const bool branch_taken_0x1bf1d4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF1D4u;
        // 0x1bf1d8: 0x25ea0060  addiu       $t2, $t7, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf1d4) {
            ctx->pc = 0x1BF280u;
            goto label_1bf280;
        }
    }
    ctx->pc = 0x1BF1DCu;
    // 0x1bf1dc: 0x3c070fff  lui         $a3, 0xFFF
    ctx->pc = 0x1bf1dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4095 << 16));
    // 0x1bf1e0: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1bf1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1bf1e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1bf1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bf1e8: 0x24104000  addiu       $s0, $zero, 0x4000
    ctx->pc = 0x1bf1e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1bf1ec: 0x34a50001  ori         $a1, $a1, 0x1
    ctx->pc = 0x1bf1ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x1bf1f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1f4: 0x31efc  dsll32      $v1, $v1, 27
    ctx->pc = 0x1bf1f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 27));
    // 0x1bf1f8: 0x3c043000  lui         $a0, 0x3000
    ctx->pc = 0x1bf1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12288 << 16));
    // 0x1bf1fc: 0x3c087000  lui         $t0, 0x7000
    ctx->pc = 0x1bf1fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28672 << 16));
    // 0x1bf200: 0x3c02f000  lui         $v0, 0xF000
    ctx->pc = 0x1bf200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61440 << 16));
    // 0x1bf204: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1bf204u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1bf208: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1bf208u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf20c:
    // 0x1bf20c: 0x2fcf4001  sltiu       $t7, $fp, 0x4001
    ctx->pc = 0x1bf20cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)16385) ? 1 : 0);
    // 0x1bf210: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x1bf210u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf214: 0x3cf580b  movn        $t3, $fp, $t7
    ctx->pc = 0x1bf214u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 30));
    // 0x1bf218: 0x70c52b89  pcpyld      $a1, $a2, $a1
    ctx->pc = 0x1bf218u;
    SET_GPR_VEC(ctx, 5, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 5)));
    // 0x1bf21c: 0x7d450000  sq          $a1, 0x0($t2)
    ctx->pc = 0x1bf21cu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 5));
    // 0x1bf220: 0x356f8000  ori         $t7, $t3, 0x8000
    ctx->pc = 0x1bf220u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x1bf224: 0xfd400018  sd          $zero, 0x18($t2)
    ctx->pc = 0x1bf224u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 24), GPR_U64(ctx, 0));
    // 0x1bf228: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bf228u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1bf22c: 0x1646825  or          $t5, $t3, $a0
    ctx->pc = 0x1bf22cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) | GPR_U64(ctx, 4));
    // 0x1bf230: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1bf230u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1bf234: 0xd603c  dsll32      $t4, $t5, 0
    ctx->pc = 0x1bf234u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1bf238: 0x1e37825  or          $t7, $t7, $v1
    ctx->pc = 0x1bf238u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x1bf23c: 0x2e27025  or          $t6, $s7, $v0
    ctx->pc = 0x1bf23cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x1bf240: 0xfd4f0010  sd          $t7, 0x10($t2)
    ctx->pc = 0x1bf240u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 16), GPR_U64(ctx, 15));
    // 0x1bf244: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bf244u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1bf248: 0x2e76824  and         $t5, $s7, $a3
    ctx->pc = 0x1bf248u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 23) & GPR_U64(ctx, 7));
    // 0x1bf24c: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x1bf24cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x1bf250: 0x18e7025  or          $t6, $t4, $t6
    ctx->pc = 0x1bf250u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1bf254: 0x2e87824  and         $t7, $s7, $t0
    ctx->pc = 0x1bf254u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 23) & GPR_U64(ctx, 8));
    // 0x1bf258: 0x11e80002  beq         $t7, $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF258u;
    {
        const bool branch_taken_0x1bf258 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 8));
        ctx->pc = 0x1BF25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF258u;
        // 0x1bf25c: 0xd683c  dsll32      $t5, $t5, 0 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf258) {
            ctx->pc = 0x1BF264u;
            goto label_1bf264;
        }
    }
    ctx->pc = 0x1BF260u;
    // 0x1bf260: 0x18d7025  or          $t6, $t4, $t5
    ctx->pc = 0x1bf260u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
label_1bf264:
    // 0x1bf264: 0x712e7389  pcpyld      $t6, $t1, $t6
    ctx->pc = 0x1bf264u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 14)));
    // 0x1bf268: 0x7d4e0020  sq          $t6, 0x20($t2)
    ctx->pc = 0x1bf268u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 32), GPR_VEC(ctx, 14));
    // 0x1bf26c: 0xb7900  sll         $t7, $t3, 4
    ctx->pc = 0x1bf26cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1bf270: 0x3cbf023  subu        $fp, $fp, $t3
    ctx->pc = 0x1bf270u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 11)));
    // 0x1bf274: 0x2efb821  addu        $s7, $s7, $t7
    ctx->pc = 0x1bf274u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1bf278: 0x17c0ffe4  bnez        $fp, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1BF278u;
    {
        const bool branch_taken_0x1bf278 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF278u;
        // 0x1bf27c: 0x254a0030  addiu       $t2, $t2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf278) {
            ctx->pc = 0x1BF20Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf20c;
        }
    }
    ctx->pc = 0x1BF280u;
label_1bf280:
    // 0x1bf280: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1bf280u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf284: 0x3c0f7000  lui         $t7, 0x7000
    ctx->pc = 0x1bf284u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28672 << 16));
    // 0x1bf288: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x1bf288u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x1bf28c: 0x7d4f0000  sq          $t7, 0x0($t2)
    ctx->pc = 0x1bf28cu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 15));
    // 0x1bf290: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1bf290u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1bf294: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1bf294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1bf298: 0x24845cc0  addiu       $a0, $a0, 0x5CC0
    ctx->pc = 0x1bf298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23744));
    // 0x1bf29c: 0x25ef5cc0  addiu       $t7, $t7, 0x5CC0
    ctx->pc = 0x1bf29cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23744));
    // 0x1bf2a0: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1BF2A0u;
    SET_GPR_U32(ctx, 31, 0x1BF2A8u);
    ctx->pc = 0x1BF2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF2A0u;
    // 0x1bf2a4: 0x25e503ff  addiu       $a1, $t7, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1BF2A0u, 0x1BF2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF2A8u;
label_1bf2a8:
    // 0x1bf2a8: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1bf2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1bf2ac: 0x24845cc0  addiu       $a0, $a0, 0x5CC0
    ctx->pc = 0x1bf2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23744));
    // 0x1bf2b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bf2b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf2b4: 0xc06bc52  jal         func_1AF148
    ctx->pc = 0x1BF2B4u;
    SET_GPR_U32(ctx, 31, 0x1BF2BCu);
    ctx->pc = 0x1BF2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF2B4u;
    // 0x1bf2b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF148u, 0x1BF2B4u, 0x1BF2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF2BCu;
label_1bf2bc:
    // 0x1bf2bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf2bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf2c0:
    // 0x1bf2c0: 0xc06bc90  jal         func_1AF240
    ctx->pc = 0x1BF2C0u;
    SET_GPR_U32(ctx, 31, 0x1BF2C8u);
    ctx->pc = 0x1BF2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF2C0u;
    // 0x1bf2c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF240u, 0x1BF2C0u, 0x1BF2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF2C8u;
label_1bf2c8:
    // 0x1bf2c8: 0x441fffd  bgez        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1BF2C8u;
    {
        const bool branch_taken_0x1bf2c8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1BF2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2C8u;
        // 0x1bf2cc: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2c8) {
            ctx->pc = 0x1BF2C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf2c0;
        }
    }
    ctx->pc = 0x1BF2D0u;
    // 0x1bf2d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bf2d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf2d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bf2d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf2d8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bf2d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bf2dc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bf2dcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf2e0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bf2e0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf2e4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1bf2e4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bf2e8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1bf2e8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bf2ec: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1bf2ecu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bf2f0: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1bf2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1bf2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2F4u;
        // 0x1bf2f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF2FCu;
    // 0x1bf2fc: 0x0  nop
    ctx->pc = 0x1bf2fcu;
    // NOP
    // 0x1bf300: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bf300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bf304: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bf304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bf308: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bf308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bf30c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bf30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bf310: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1bf310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf314: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bf314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bf318: 0x3112ffff  andi        $s2, $t0, 0xFFFF
    ctx->pc = 0x1bf318u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x1bf31c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bf31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1bf320: 0x3133ffff  andi        $s3, $t1, 0xFFFF
    ctx->pc = 0x1bf320u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1bf324: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1bf324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1bf328: 0x3154ffff  andi        $s4, $t2, 0xFFFF
    ctx->pc = 0x1bf328u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1bf32c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bf32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bf330: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1bf330u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf334: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1bf334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1bf338: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1bf338u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf33c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bf33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1bf340: 0x30f1ffff  andi        $s1, $a3, 0xFFFF
    ctx->pc = 0x1bf340u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1bf344: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bf344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf348: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bf348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf34c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1bf34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf350: 0xc06fd16  jal         func_1BF458
    ctx->pc = 0x1BF350u;
    SET_GPR_U32(ctx, 31, 0x1BF358u);
    ctx->pc = 0x1BF354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF350u;
    // 0x1bf354: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF458u, 0x1BF350u, 0x1BF358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF358u;
label_1bf358:
    // 0x1bf358: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1bf358u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf35c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bf35cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf360: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bf360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf364: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1bf364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf368: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1bf368u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf36c: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x1bf36cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf370: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1bf370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf374: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bf374u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf378: 0xc06fd30  jal         func_1BF4C0
    ctx->pc = 0x1BF378u;
    SET_GPR_U32(ctx, 31, 0x1BF380u);
    ctx->pc = 0x1BF37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF378u;
    // 0x1bf37c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF4C0u, 0x1BF378u, 0x1BF380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF380u;
label_1bf380:
    // 0x1bf380: 0x12e0002a  beqz        $s7, . + 4 + (0x2A << 2)
    ctx->pc = 0x1BF380u;
    {
        const bool branch_taken_0x1bf380 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF380u;
        // 0x1bf384: 0x26a20060  addiu       $v0, $s5, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf380) {
            ctx->pc = 0x1BF42Cu;
            goto label_1bf42c;
        }
    }
    ctx->pc = 0x1BF388u;
    // 0x1bf388: 0x3c080fff  lui         $t0, 0xFFF
    ctx->pc = 0x1bf388u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4095 << 16));
    // 0x1bf38c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1bf38cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1bf390: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1bf390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bf394: 0x24104000  addiu       $s0, $zero, 0x4000
    ctx->pc = 0x1bf394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1bf398: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x1bf398u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    // 0x1bf39c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1bf39cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf3a0: 0x426fc  dsll32      $a0, $a0, 27
    ctx->pc = 0x1bf3a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 27));
    // 0x1bf3a4: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x1bf3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x1bf3a8: 0x3c097000  lui         $t1, 0x7000
    ctx->pc = 0x1bf3a8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)28672 << 16));
    // 0x1bf3ac: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x1bf3acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x1bf3b0: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x1bf3b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x1bf3b4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1bf3b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf3b8:
    // 0x1bf3b8: 0x2eef4001  sltiu       $t7, $s7, 0x4001
    ctx->pc = 0x1bf3b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)16385) ? 1 : 0);
    // 0x1bf3bc: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x1bf3bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf3c0: 0x2ef580b  movn        $t3, $s7, $t7
    ctx->pc = 0x1bf3c0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 23));
    // 0x1bf3c4: 0x70e63389  pcpyld      $a2, $a3, $a2
    ctx->pc = 0x1bf3c4u;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x1bf3c8: 0x7c460000  sq          $a2, 0x0($v0)
    ctx->pc = 0x1bf3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 6));
    // 0x1bf3cc: 0x356f8000  ori         $t7, $t3, 0x8000
    ctx->pc = 0x1bf3ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x1bf3d0: 0xfc400018  sd          $zero, 0x18($v0)
    ctx->pc = 0x1bf3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 0));
    // 0x1bf3d4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bf3d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1bf3d8: 0x1656825  or          $t5, $t3, $a1
    ctx->pc = 0x1bf3d8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) | GPR_U64(ctx, 5));
    // 0x1bf3dc: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1bf3dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1bf3e0: 0xd603c  dsll32      $t4, $t5, 0
    ctx->pc = 0x1bf3e0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1bf3e4: 0x1e47825  or          $t7, $t7, $a0
    ctx->pc = 0x1bf3e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 4));
    // 0x1bf3e8: 0x2c37025  or          $t6, $s6, $v1
    ctx->pc = 0x1bf3e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 22) | GPR_U64(ctx, 3));
    // 0x1bf3ec: 0xfc4f0010  sd          $t7, 0x10($v0)
    ctx->pc = 0x1bf3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 15));
    // 0x1bf3f0: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bf3f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1bf3f4: 0x2c86824  and         $t5, $s6, $t0
    ctx->pc = 0x1bf3f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 22) & GPR_U64(ctx, 8));
    // 0x1bf3f8: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x1bf3f8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x1bf3fc: 0x18e7025  or          $t6, $t4, $t6
    ctx->pc = 0x1bf3fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1bf400: 0x2c97824  and         $t7, $s6, $t1
    ctx->pc = 0x1bf400u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x1bf404: 0x11e90002  beq         $t7, $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF404u;
    {
        const bool branch_taken_0x1bf404 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 9));
        ctx->pc = 0x1BF408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF404u;
        // 0x1bf408: 0xd683c  dsll32      $t5, $t5, 0 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf404) {
            ctx->pc = 0x1BF410u;
            goto label_1bf410;
        }
    }
    ctx->pc = 0x1BF40Cu;
    // 0x1bf40c: 0x18d7025  or          $t6, $t4, $t5
    ctx->pc = 0x1bf40cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
label_1bf410:
    // 0x1bf410: 0x714e7389  pcpyld      $t6, $t2, $t6
    ctx->pc = 0x1bf410u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 10), GPR_VEC(ctx, 14)));
    // 0x1bf414: 0x7c4e0020  sq          $t6, 0x20($v0)
    ctx->pc = 0x1bf414u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 14));
    // 0x1bf418: 0xb7900  sll         $t7, $t3, 4
    ctx->pc = 0x1bf418u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1bf41c: 0x2ebb823  subu        $s7, $s7, $t3
    ctx->pc = 0x1bf41cu;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 11)));
    // 0x1bf420: 0x2cfb021  addu        $s6, $s6, $t7
    ctx->pc = 0x1bf420u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1bf424: 0x16e0ffe4  bnez        $s7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1BF424u;
    {
        const bool branch_taken_0x1bf424 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF424u;
        // 0x1bf428: 0x24420030  addiu       $v0, $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf424) {
            ctx->pc = 0x1BF3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf3b8;
        }
    }
    ctx->pc = 0x1BF42Cu;
label_1bf42c:
    // 0x1bf42c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bf42cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf430: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bf430u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bf434: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bf434u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf438: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bf438u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bf43c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bf43cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf440: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bf440u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf444: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1bf444u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bf448: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1bf448u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bf44c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bf44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bf450: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF450u;
        // 0x1bf454: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF458u;
}
