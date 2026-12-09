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

// Function: sub_00177070
// Address: 0x177070 - 0x177488
void sub_00177070_0x177070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177070_0x177070");
#endif

    switch (ctx->pc) {
        case 0x17714cu: goto label_17714c;
        case 0x177178u: goto label_177178;
        case 0x177230u: goto label_177230;
        case 0x1772e0u: goto label_1772e0;
        case 0x177394u: goto label_177394;
        default: break;
    }

    ctx->pc = 0x177070u;

    // 0x177070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x177070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x177074: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x177074u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x177078: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x177078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x17707c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x17707cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x177080: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x177080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x177084: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x177084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x177088: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x177088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x17708c: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x17708cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x177090: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x177090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x177094: 0x35ce0088  ori         $t6, $t6, 0x88
    ctx->pc = 0x177094u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)136);
    // 0x177098: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x177098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x17709c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x17709cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1770a0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1770a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1770a4: 0x3c0c5100  lui         $t4, 0x5100
    ctx->pc = 0x1770a4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)20736 << 16));
    // 0x1770a8: 0x8c8800e0  lw          $t0, 0xE0($a0)
    ctx->pc = 0x1770a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x1770ac: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1770acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1770b0: 0x8ded00d0  lw          $t5, 0xD0($t7)
    ctx->pc = 0x1770b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
    // 0x1770b4: 0x358c0088  ori         $t4, $t4, 0x88
    ctx->pc = 0x1770b4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)136);
    // 0x1770b8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1770b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1770bc: 0x25090100  addiu       $t1, $t0, 0x100
    ctx->pc = 0x1770bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 256));
    // 0x1770c0: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1770c0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1770c4: 0x25ab0060  addiu       $t3, $t5, 0x60
    ctx->pc = 0x1770c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 96));
    // 0x1770c8: 0x250a0200  addiu       $t2, $t0, 0x200
    ctx->pc = 0x1770c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 512));
    // 0x1770cc: 0x8caf00c8  lw          $t7, 0xC8($a1)
    ctx->pc = 0x1770ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 200)));
    // 0x1770d0: 0x3c0e1100  lui         $t6, 0x1100
    ctx->pc = 0x1770d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4352 << 16));
    // 0x1770d4: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1770d4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x1770d8: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x1770d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    // 0x1770dc: 0x240f400d  addiu       $t7, $zero, 0x400D
    ctx->pc = 0x1770dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16397));
    // 0x1770e0: 0xadac000c  sw          $t4, 0xC($t5)
    ctx->pc = 0x1770e0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 12));
    // 0x1770e4: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x1770e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x1770e8: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x1770e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1770ec: 0x35ef8087  ori         $t7, $t7, 0x8087
    ctx->pc = 0x1770ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32903);
    // 0x1770f0: 0xfdae0018  sd          $t6, 0x18($t5)
    ctx->pc = 0x1770f0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 14));
    // 0x1770f4: 0xfdaf0010  sd          $t7, 0x10($t5)
    ctx->pc = 0x1770f4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 15));
    // 0x1770f8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1770f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1770fc: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x1770fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x177100: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x177100u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x177104: 0xfdaf0028  sd          $t7, 0x28($t5)
    ctx->pc = 0x177104u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 15));
    // 0x177108: 0x9c8c0108  lwu         $t4, 0x108($a0)
    ctx->pc = 0x177108u;
    SET_GPR_ZE32(ctx, 12, READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x17710c: 0x240f0051  addiu       $t7, $zero, 0x51
    ctx->pc = 0x17710cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x177110: 0xfdaf0038  sd          $t7, 0x38($t5)
    ctx->pc = 0x177110u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 56), GPR_U64(ctx, 15));
    // 0x177114: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x177114u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x177118: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x177118u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x17711c: 0xfda00030  sd          $zero, 0x30($t5)
    ctx->pc = 0x17711cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 48), GPR_U64(ctx, 0));
    // 0x177120: 0x240f0052  addiu       $t7, $zero, 0x52
    ctx->pc = 0x177120u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x177124: 0xfdac0020  sd          $t4, 0x20($t5)
    ctx->pc = 0x177124u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 12));
    // 0x177128: 0xfdaf0048  sd          $t7, 0x48($t5)
    ctx->pc = 0x177128u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 72), GPR_U64(ctx, 15));
    // 0x17712c: 0x240e0053  addiu       $t6, $zero, 0x53
    ctx->pc = 0x17712cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x177130: 0xfdae0058  sd          $t6, 0x58($t5)
    ctx->pc = 0x177130u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 88), GPR_U64(ctx, 14));
    // 0x177134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x177134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177138: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x177138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17713c: 0xfda00050  sd          $zero, 0x50($t5)
    ctx->pc = 0x17713cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 80), GPR_U64(ctx, 0));
    // 0x177140: 0xf793c  dsll32      $t7, $t7, 4
    ctx->pc = 0x177140u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 4));
    // 0x177144: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x177144u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x177148: 0xfdaf0040  sd          $t7, 0x40($t5)
    ctx->pc = 0x177148u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 64), GPR_U64(ctx, 15));
label_17714c:
    // 0x17714c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17714cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x177150: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x177150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177154: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x177154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177158: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x177158u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17715c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x17715cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177160: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x177160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177164: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x177164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177168: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x177168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x17716c: 0x24180054  addiu       $t8, $zero, 0x54
    ctx->pc = 0x17716cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x177170: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x177170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x177174: 0x52ff8  dsll        $a1, $a1, 31
    ctx->pc = 0x177174u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 31);
label_177178:
    // 0x177178: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x177178u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x17717c: 0xfcd80008  sd          $t8, 0x8($a2)
    ctx->pc = 0x17717cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 24));
    // 0x177180: 0x1f24821  addu        $t1, $t7, $s2
    ctx->pc = 0x177180u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x177184: 0x1f04021  addu        $t0, $t7, $s0
    ctx->pc = 0x177184u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x177188: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x177188u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x17718c: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x17718cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x177190: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x177190u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x177194: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x177194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x177198: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x177198u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x17719c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x17719cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1771a0: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x1771a0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1771a4: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x1771a4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x1771a8: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x1771a8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1771ac: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x1771acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x1771b0: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x1771b0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1771b4: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x1771b4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x1771b8: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x1771b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1771bc: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x1771bcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x1771c0: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x1771c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x1771c4: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x1771c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x1771c8: 0x1c57025  or          $t6, $t6, $a1
    ctx->pc = 0x1771c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
    // 0x1771cc: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1771ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1771d0: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x1771d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x1771d4: 0xe3682a  slt         $t5, $a3, $v1
    ctx->pc = 0x1771d4u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1771d8: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1771d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1771dc: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x1771dcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x1771e0: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1771E0u;
    {
        const bool branch_taken_0x1771e0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1771E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1771E0u;
        // 0x1771e4: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1771e0) {
            ctx->pc = 0x177178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177178;
        }
    }
    ctx->pc = 0x1771E8u;
    // 0x1771e8: 0x248d0008  addiu       $t5, $a0, 0x8
    ctx->pc = 0x1771e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1771ec: 0x2485000c  addiu       $a1, $a0, 0xC
    ctx->pc = 0x1771ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1771f0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1771f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1771f4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1771f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1771f8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x1771f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1771fc: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x1771fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177200: 0x1a5782a  slt         $t7, $t5, $a1
    ctx->pc = 0x177200u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x177204: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x177204u;
    {
        const bool branch_taken_0x177204 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x177208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177204u;
        // 0x177208: 0x1a0c82d  daddu       $t9, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177204) {
            ctx->pc = 0x1772B0u;
            goto label_1772b0;
        }
    }
    ctx->pc = 0x17720Cu;
    // 0x17720c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x17720cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177210: 0x2418ffff  addiu       $t8, $zero, -0x1
    ctx->pc = 0x177210u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x177214: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x177214u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177218: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x177218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17721c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x17721cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177220: 0x1a0382d  daddu       $a3, $t5, $zero
    ctx->pc = 0x177220u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177224: 0x24100054  addiu       $s0, $zero, 0x54
    ctx->pc = 0x177224u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x177228: 0x18c7fc  dsll32      $t8, $t8, 31
    ctx->pc = 0x177228u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << (32 + 31));
    // 0x17722c: 0x217f8  dsll        $v0, $v0, 31
    ctx->pc = 0x17722cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 31);
label_177230:
    // 0x177230: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x177230u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x177234: 0xfcd00008  sd          $s0, 0x8($a2)
    ctx->pc = 0x177234u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 16));
    // 0x177238: 0x1f34821  addu        $t1, $t7, $s3
    ctx->pc = 0x177238u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x17723c: 0x1f14021  addu        $t0, $t7, $s1
    ctx->pc = 0x17723cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x177240: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x177240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x177244: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x177244u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x177248: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x177248u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x17724c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x17724cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x177250: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x177250u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x177254: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x177254u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x177258: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x177258u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x17725c: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x17725cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x177260: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x177260u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x177264: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x177264u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x177268: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x177268u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x17726c: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x17726cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x177270: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x177270u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x177274: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x177274u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x177278: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x177278u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x17727c: 0x1f87825  or          $t7, $t7, $t8
    ctx->pc = 0x17727cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 24));
    // 0x177280: 0x1c27025  or          $t6, $t6, $v0
    ctx->pc = 0x177280u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x177284: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x177284u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x177288: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x177288u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x17728c: 0xe5682a  slt         $t5, $a3, $a1
    ctx->pc = 0x17728cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x177290: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x177290u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x177294: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x177294u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x177298: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x177298u;
    {
        const bool branch_taken_0x177298 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x17729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177298u;
        // 0x17729c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177298) {
            ctx->pc = 0x177230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177230;
        }
    }
    ctx->pc = 0x1772A0u;
    // 0x1772a0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1772a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1772a4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1772a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1772a8: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1772a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1772ac: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x1772acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1772b0:
    // 0x1772b0: 0x79782a  slt         $t7, $v1, $t9
    ctx->pc = 0x1772b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x1772b4: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x1772B4u;
    {
        const bool branch_taken_0x1772b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1772B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1772B4u;
        // 0x1772b8: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1772b4) {
            ctx->pc = 0x177360u;
            goto label_177360;
        }
    }
    ctx->pc = 0x1772BCu;
    // 0x1772bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1772bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1772c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1772c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1772c4: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x1772c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1772c8: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x1772c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1772cc: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1772ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1772d0: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1772d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1772d4: 0x24180054  addiu       $t8, $zero, 0x54
    ctx->pc = 0x1772d4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1772d8: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x1772d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x1772dc: 0x31ff8  dsll        $v1, $v1, 31
    ctx->pc = 0x1772dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 31);
label_1772e0:
    // 0x1772e0: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x1772e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1772e4: 0xfcd80008  sd          $t8, 0x8($a2)
    ctx->pc = 0x1772e4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 24));
    // 0x1772e8: 0x1f24821  addu        $t1, $t7, $s2
    ctx->pc = 0x1772e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1772ec: 0x1f04021  addu        $t0, $t7, $s0
    ctx->pc = 0x1772ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1772f0: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1772f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1772f4: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x1772f4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1772f8: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x1772f8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1772fc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1772fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x177300: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x177300u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x177304: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x177304u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x177308: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x177308u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x17730c: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x17730cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x177310: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x177310u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x177314: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x177314u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x177318: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x177318u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x17731c: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x17731cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x177320: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x177320u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x177324: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x177324u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x177328: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x177328u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x17732c: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x17732cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x177330: 0x1c37025  or          $t6, $t6, $v1
    ctx->pc = 0x177330u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 3));
    // 0x177334: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x177334u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x177338: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x177338u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x17733c: 0xf9682a  slt         $t5, $a3, $t9
    ctx->pc = 0x17733cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x177340: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x177340u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x177344: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x177344u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x177348: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x177348u;
    {
        const bool branch_taken_0x177348 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x17734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177348u;
        // 0x17734c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177348) {
            ctx->pc = 0x1772E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1772e0;
        }
    }
    ctx->pc = 0x177350u;
    // 0x177350: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x177350u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177354: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x177354u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177358: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x177358u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17735c: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x17735cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_177360:
    // 0x177360: 0x24870010  addiu       $a3, $a0, 0x10
    ctx->pc = 0x177360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x177364: 0xa7782a  slt         $t7, $a1, $a3
    ctx->pc = 0x177364u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x177368: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x177368u;
    {
        const bool branch_taken_0x177368 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177368u;
        // 0x17736c: 0x140902d  daddu       $s2, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177368) {
            ctx->pc = 0x177414u;
            goto label_177414;
        }
    }
    ctx->pc = 0x177370u;
    // 0x177370: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x177370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177374: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x177374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x177378: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x177378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17737c: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x17737cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177380: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x177380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177384: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x177384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177388: 0x24180054  addiu       $t8, $zero, 0x54
    ctx->pc = 0x177388u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x17738c: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x17738cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x177390: 0x31ff8  dsll        $v1, $v1, 31
    ctx->pc = 0x177390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 31);
label_177394:
    // 0x177394: 0x67840  sll         $t7, $a2, 1
    ctx->pc = 0x177394u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x177398: 0xfcb80008  sd          $t8, 0x8($a1)
    ctx->pc = 0x177398u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 24));
    // 0x17739c: 0x1f24821  addu        $t1, $t7, $s2
    ctx->pc = 0x17739cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1773a0: 0x1f04021  addu        $t0, $t7, $s0
    ctx->pc = 0x1773a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1773a4: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1773a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1773a8: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x1773a8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1773ac: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x1773acu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1773b0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1773b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1773b4: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1773b4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1773b8: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1773b8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1773bc: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x1773bcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1773c0: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x1773c0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x1773c4: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x1773c4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1773c8: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x1773c8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x1773cc: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x1773ccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1773d0: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x1773d0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x1773d4: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x1773d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1773d8: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x1773d8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x1773dc: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x1773dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x1773e0: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x1773e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x1773e4: 0x1c37025  or          $t6, $t6, $v1
    ctx->pc = 0x1773e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 3));
    // 0x1773e8: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1773e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1773ec: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x1773ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x1773f0: 0xc7682a  slt         $t5, $a2, $a3
    ctx->pc = 0x1773f0u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1773f4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1773f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1773f8: 0xfcaf0000  sd          $t7, 0x0($a1)
    ctx->pc = 0x1773f8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 15));
    // 0x1773fc: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1773FCu;
    {
        const bool branch_taken_0x1773fc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x177400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1773FCu;
        // 0x177400: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1773fc) {
            ctx->pc = 0x177394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177394;
        }
    }
    ctx->pc = 0x177404u;
    // 0x177404: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x177404u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177408: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x177408u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17740c: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x17740cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177410: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x177410u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_177414:
    // 0x177414: 0x28ef0080  slti        $t7, $a3, 0x80
    ctx->pc = 0x177414u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x177418: 0x15e0ff4c  bnez        $t7, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x177418u;
    {
        const bool branch_taken_0x177418 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177418u;
        // 0x17741c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177418) {
            ctx->pc = 0x17714Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17714c;
        }
    }
    ctx->pc = 0x177420u;
    // 0x177420: 0x240f0047  addiu       $t7, $zero, 0x47
    ctx->pc = 0x177420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x177424: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x177424u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177428: 0x3c0e0003  lui         $t6, 0x3
    ctx->pc = 0x177428u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)3 << 16));
    // 0x17742c: 0xfd6f0008  sd          $t7, 0x8($t3)
    ctx->pc = 0x17742cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 15));
    // 0x177430: 0xfd6e0000  sd          $t6, 0x0($t3)
    ctx->pc = 0x177430u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 14));
    // 0x177434: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x177434u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177438: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x177438u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x17743c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17743cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x177440: 0x256b0010  addiu       $t3, $t3, 0x10
    ctx->pc = 0x177440u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x177444: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x177444u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177448: 0x240e004e  addiu       $t6, $zero, 0x4E
    ctx->pc = 0x177448u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x17744c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x17744cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x177450: 0xfd6e0008  sd          $t6, 0x8($t3)
    ctx->pc = 0x177450u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 14));
    // 0x177454: 0x9e8f010c  lwu         $t7, 0x10C($s4)
    ctx->pc = 0x177454u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 20), 268)));
    // 0x177458: 0x3c0e0100  lui         $t6, 0x100
    ctx->pc = 0x177458u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)256 << 16));
    // 0x17745c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x17745cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x177460: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x177460u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177464: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x177464u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x177468: 0xfd6f0000  sd          $t7, 0x0($t3)
    ctx->pc = 0x177468u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 15));
    // 0x17746c: 0x256b0010  addiu       $t3, $t3, 0x10
    ctx->pc = 0x17746cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x177470: 0x240f003f  addiu       $t7, $zero, 0x3F
    ctx->pc = 0x177470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x177474: 0xfd6f0008  sd          $t7, 0x8($t3)
    ctx->pc = 0x177474u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 15));
    // 0x177478: 0xfd600000  sd          $zero, 0x0($t3)
    ctx->pc = 0x177478u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 0));
    // 0x17747c: 0x3e00008  jr          $ra
    ctx->pc = 0x17747Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17747Cu;
        // 0x177480: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17747Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177484u;
    // 0x177484: 0x0  nop
    ctx->pc = 0x177484u;
    // NOP
    ctx->pc = 0x177488u;
}
