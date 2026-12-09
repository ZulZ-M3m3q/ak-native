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

// Function: sub_00177488
// Address: 0x177488 - 0x178220
void sub_00177488_0x177488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177488_0x177488");
#endif

    switch (ctx->pc) {
        case 0x1774f4u: goto label_1774f4;
        case 0x177590u: goto label_177590;
        case 0x1775b4u: goto label_1775b4;
        case 0x177658u: goto label_177658;
        case 0x1776f8u: goto label_1776f8;
        case 0x17779cu: goto label_17779c;
        case 0x177898u: goto label_177898;
        case 0x1779a8u: goto label_1779a8;
        case 0x177a8cu: goto label_177a8c;
        case 0x177d38u: goto label_177d38;
        case 0x177e84u: goto label_177e84;
        default: break;
    }

    ctx->pc = 0x177488u;

    // 0x177488: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x177488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17748c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x17748cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x177490: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x177490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x177494: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x177494u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x177498: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x177498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x17749c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x17749cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1774a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1774a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1774a4: 0x3c0d2000  lui         $t5, 0x2000
    ctx->pc = 0x1774a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)8192 << 16));
    // 0x1774a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1774a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1774ac: 0x35ad0198  ori         $t5, $t5, 0x198
    ctx->pc = 0x1774acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)408);
    // 0x1774b0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1774b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1774b4: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x1774b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1774b8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1774b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1774bc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1774bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1774c0: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1774c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1774c4: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1774c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1774c8: 0x3c0e5100  lui         $t6, 0x5100
    ctx->pc = 0x1774c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20736 << 16));
    // 0x1774cc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1774ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1774d0: 0x8df600d0  lw          $s6, 0xD0($t7)
    ctx->pc = 0x1774d0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
    // 0x1774d4: 0x35ce0198  ori         $t6, $t6, 0x198
    ctx->pc = 0x1774d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)408);
    // 0x1774d8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1774d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1774dc: 0xaecd0000  sw          $t5, 0x0($s6)
    ctx->pc = 0x1774dcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 13));
    // 0x1774e0: 0x3c0f1100  lui         $t7, 0x1100
    ctx->pc = 0x1774e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4352 << 16));
    // 0x1774e4: 0x8cad00c8  lw          $t5, 0xC8($a1)
    ctx->pc = 0x1774e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 200)));
    // 0x1774e8: 0xaecf0008  sw          $t7, 0x8($s6)
    ctx->pc = 0x1774e8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 15));
    // 0x1774ec: 0xaecd0004  sw          $t5, 0x4($s6)
    ctx->pc = 0x1774ecu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 13));
    // 0x1774f0: 0xaece000c  sw          $t6, 0xC($s6)
    ctx->pc = 0x1774f0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 14));
label_1774f4:
    // 0x1774f4: 0x240f0880  addiu       $t7, $zero, 0x880
    ctx->pc = 0x1774f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2176));
    // 0x1774f8: 0x8e8b00e0  lw          $t3, 0xE0($s4)
    ctx->pc = 0x1774f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 224)));
    // 0x1774fc: 0x2af7818  mult        $t7, $s5, $t7
    ctx->pc = 0x1774fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x177500: 0x240e400d  addiu       $t6, $zero, 0x400D
    ctx->pc = 0x177500u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16397));
    // 0x177504: 0xe73bc  dsll32      $t6, $t6, 14
    ctx->pc = 0x177504u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 14));
    // 0x177508: 0x240c0300  addiu       $t4, $zero, 0x300
    ctx->pc = 0x177508u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x17750c: 0x35ce8087  ori         $t6, $t6, 0x8087
    ctx->pc = 0x17750cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32903);
    // 0x177510: 0x2ac6018  mult        $t4, $s5, $t4
    ctx->pc = 0x177510u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x177514: 0x240d000e  addiu       $t5, $zero, 0xE
    ctx->pc = 0x177514u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x177518: 0x155080  sll         $t2, $s5, 2
    ctx->pc = 0x177518u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x17751c: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x17751cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x177520: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x177520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177524: 0xfdee0010  sd          $t6, 0x10($t7)
    ctx->pc = 0x177524u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 16), GPR_U64(ctx, 14));
    // 0x177528: 0x25e90060  addiu       $t1, $t7, 0x60
    ctx->pc = 0x177528u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 96));
    // 0x17752c: 0xfded0018  sd          $t5, 0x18($t7)
    ctx->pc = 0x17752cu;
    WRITE64(ADD32(GPR_U32(ctx, 15), 24), GPR_U64(ctx, 13));
    // 0x177530: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x177530u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x177534: 0x240e0050  addiu       $t6, $zero, 0x50
    ctx->pc = 0x177534u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x177538: 0x25620100  addiu       $v0, $t3, 0x100
    ctx->pc = 0x177538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 256));
    // 0x17753c: 0xfdee0028  sd          $t6, 0x28($t7)
    ctx->pc = 0x17753cu;
    WRITE64(ADD32(GPR_U32(ctx, 15), 40), GPR_U64(ctx, 14));
    // 0x177540: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x177540u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177544: 0xd6c3c  dsll32      $t5, $t5, 16
    ctx->pc = 0x177544u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 16));
    // 0x177548: 0x25630200  addiu       $v1, $t3, 0x200
    ctx->pc = 0x177548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 512));
    // 0x17754c: 0x8e8c0108  lw          $t4, 0x108($s4)
    ctx->pc = 0x17754cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 264)));
    // 0x177550: 0x240e0051  addiu       $t6, $zero, 0x51
    ctx->pc = 0x177550u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x177554: 0xfdee0038  sd          $t6, 0x38($t7)
    ctx->pc = 0x177554u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 56), GPR_U64(ctx, 14));
    // 0x177558: 0x18a6021  addu        $t4, $t4, $t2
    ctx->pc = 0x177558u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x17755c: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x17755cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x177560: 0xfde00030  sd          $zero, 0x30($t7)
    ctx->pc = 0x177560u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 48), GPR_U64(ctx, 0));
    // 0x177564: 0x240e0052  addiu       $t6, $zero, 0x52
    ctx->pc = 0x177564u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x177568: 0xfde00050  sd          $zero, 0x50($t7)
    ctx->pc = 0x177568u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 80), GPR_U64(ctx, 0));
    // 0x17756c: 0xfdee0048  sd          $t6, 0x48($t7)
    ctx->pc = 0x17756cu;
    WRITE64(ADD32(GPR_U32(ctx, 15), 72), GPR_U64(ctx, 14));
    // 0x177570: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x177570u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x177574: 0xfdec0020  sd          $t4, 0x20($t7)
    ctx->pc = 0x177574u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 32), GPR_U64(ctx, 12));
    // 0x177578: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x177578u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17757c: 0xe713c  dsll32      $t6, $t6, 4
    ctx->pc = 0x17757cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 4));
    // 0x177580: 0x35ce0010  ori         $t6, $t6, 0x10
    ctx->pc = 0x177580u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16);
    // 0x177584: 0xfdee0040  sd          $t6, 0x40($t7)
    ctx->pc = 0x177584u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 64), GPR_U64(ctx, 14));
    // 0x177588: 0x240e0053  addiu       $t6, $zero, 0x53
    ctx->pc = 0x177588u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x17758c: 0xfdee0058  sd          $t6, 0x58($t7)
    ctx->pc = 0x17758cu;
    WRITE64(ADD32(GPR_U32(ctx, 15), 88), GPR_U64(ctx, 14));
label_177590:
    // 0x177590: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x177590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x177594: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x177594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177598: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x177598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17759c: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x17759cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1775a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1775a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1775a4: 0x26380004  addiu       $t8, $s1, 0x4
    ctx->pc = 0x1775a4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1775a8: 0x24190054  addiu       $t9, $zero, 0x54
    ctx->pc = 0x1775a8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1775ac: 0x1087fc  dsll32      $s0, $s0, 31
    ctx->pc = 0x1775acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 31));
    // 0x1775b0: 0x52ff8  dsll        $a1, $a1, 31
    ctx->pc = 0x1775b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 31);
label_1775b4:
    // 0x1775b4: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x1775b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1775b8: 0xfcd90008  sd          $t9, 0x8($a2)
    ctx->pc = 0x1775b8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 25));
    // 0x1775bc: 0x1e34821  addu        $t1, $t7, $v1
    ctx->pc = 0x1775bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x1775c0: 0x1f24021  addu        $t0, $t7, $s2
    ctx->pc = 0x1775c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1775c4: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1775c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1775c8: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x1775c8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1775cc: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x1775ccu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1775d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1775d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1775d4: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1775d4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1775d8: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1775d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1775dc: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x1775dcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1775e0: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x1775e0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x1775e4: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x1775e4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1775e8: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x1775e8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x1775ec: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x1775ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1775f0: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x1775f0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x1775f4: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x1775f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1775f8: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x1775f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x1775fc: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x1775fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x177600: 0x1f07825  or          $t7, $t7, $s0
    ctx->pc = 0x177600u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 16));
    // 0x177604: 0x1c57025  or          $t6, $t6, $a1
    ctx->pc = 0x177604u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
    // 0x177608: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x177608u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x17760c: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x17760cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x177610: 0xf8682a  slt         $t5, $a3, $t8
    ctx->pc = 0x177610u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x177614: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x177614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x177618: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x177618u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x17761c: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x17761Cu;
    {
        const bool branch_taken_0x17761c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x177620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17761Cu;
        // 0x177620: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17761c) {
            ctx->pc = 0x1775B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1775b4;
        }
    }
    ctx->pc = 0x177624u;
    // 0x177624: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x177624u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x177628: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x177628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x17762c: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x17762cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177630: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x177630u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177634: 0xe5782a  slt         $t7, $a3, $a1
    ctx->pc = 0x177634u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x177638: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x177638u;
    {
        const bool branch_taken_0x177638 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177638u;
        // 0x17763c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177638) {
            ctx->pc = 0x1776D0u;
            goto label_1776d0;
        }
    }
    ctx->pc = 0x177640u;
    // 0x177640: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x177640u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177644: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x177644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x177648: 0x24190001  addiu       $t9, $zero, 0x1
    ctx->pc = 0x177648u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17764c: 0x24120054  addiu       $s2, $zero, 0x54
    ctx->pc = 0x17764cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x177650: 0x427fc  dsll32      $a0, $a0, 31
    ctx->pc = 0x177650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 31));
    // 0x177654: 0x19cff8  dsll        $t9, $t9, 31
    ctx->pc = 0x177654u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << 31);
label_177658:
    // 0x177658: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x177658u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x17765c: 0xfcd20008  sd          $s2, 0x8($a2)
    ctx->pc = 0x17765cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 18));
    // 0x177660: 0x1e34821  addu        $t1, $t7, $v1
    ctx->pc = 0x177660u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x177664: 0x1f34021  addu        $t0, $t7, $s3
    ctx->pc = 0x177664u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x177668: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x177668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x17766c: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x17766cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x177670: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x177670u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x177674: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x177674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x177678: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x177678u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x17767c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x17767cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x177680: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x177680u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x177684: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x177684u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x177688: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x177688u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x17768c: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x17768cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x177690: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x177690u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x177694: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x177694u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x177698: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x177698u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x17769c: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x17769cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x1776a0: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x1776a0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x1776a4: 0x1e47825  or          $t7, $t7, $a0
    ctx->pc = 0x1776a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 4));
    // 0x1776a8: 0x1d97025  or          $t6, $t6, $t9
    ctx->pc = 0x1776a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 25));
    // 0x1776ac: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1776acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1776b0: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x1776b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x1776b4: 0xe5682a  slt         $t5, $a3, $a1
    ctx->pc = 0x1776b4u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1776b8: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1776b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1776bc: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x1776bcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x1776c0: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1776C0u;
    {
        const bool branch_taken_0x1776c0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1776C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1776C0u;
        // 0x1776c4: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1776c0) {
            ctx->pc = 0x177658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177658;
        }
    }
    ctx->pc = 0x1776C8u;
    // 0x1776c8: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x1776c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1776cc: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1776ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1776d0:
    // 0x1776d0: 0x310782a  slt         $t7, $t8, $s0
    ctx->pc = 0x1776d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1776d4: 0x11e00026  beqz        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x1776D4u;
    {
        const bool branch_taken_0x1776d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1776D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1776D4u;
        // 0x1776d8: 0x300382d  daddu       $a3, $t8, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1776d4) {
            ctx->pc = 0x177770u;
            goto label_177770;
        }
    }
    ctx->pc = 0x1776DCu;
    // 0x1776dc: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x1776dcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1776e0: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x1776e0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1776e4: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x1776e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1776e8: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x1776e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1776ec: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x1776ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1776f0: 0x19cffc  dsll32      $t9, $t9, 31
    ctx->pc = 0x1776f0u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << (32 + 31));
    // 0x1776f4: 0x18c7f8  dsll        $t8, $t8, 31
    ctx->pc = 0x1776f4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << 31);
label_1776f8:
    // 0x1776f8: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x1776f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1776fc: 0xfcc40008  sd          $a0, 0x8($a2)
    ctx->pc = 0x1776fcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 4));
    // 0x177700: 0x1e34821  addu        $t1, $t7, $v1
    ctx->pc = 0x177700u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x177704: 0x1f24021  addu        $t0, $t7, $s2
    ctx->pc = 0x177704u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x177708: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x177708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x17770c: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x17770cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x177710: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x177710u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x177714: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x177714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x177718: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x177718u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x17771c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x17771cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x177720: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x177720u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x177724: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x177724u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x177728: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x177728u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x17772c: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x17772cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x177730: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x177730u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x177734: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x177734u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x177738: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x177738u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x17773c: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x17773cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x177740: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x177740u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x177744: 0x1f97825  or          $t7, $t7, $t9
    ctx->pc = 0x177744u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 25));
    // 0x177748: 0x1d87025  or          $t6, $t6, $t8
    ctx->pc = 0x177748u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 24));
    // 0x17774c: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x17774cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x177750: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x177750u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x177754: 0xf0682a  slt         $t5, $a3, $s0
    ctx->pc = 0x177754u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x177758: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x177758u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x17775c: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x17775cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x177760: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x177760u;
    {
        const bool branch_taken_0x177760 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x177764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177760u;
        // 0x177764: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177760) {
            ctx->pc = 0x1776F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1776f8;
        }
    }
    ctx->pc = 0x177768u;
    // 0x177768: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x177768u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17776c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x17776cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_177770:
    // 0x177770: 0x26260010  addiu       $a2, $s1, 0x10
    ctx->pc = 0x177770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x177774: 0xa6782a  slt         $t7, $a1, $a2
    ctx->pc = 0x177774u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x177778: 0x11e00026  beqz        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x177778u;
    {
        const bool branch_taken_0x177778 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177778u;
        // 0x17777c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177778) {
            ctx->pc = 0x177814u;
            goto label_177814;
        }
    }
    ctx->pc = 0x177780u;
    // 0x177780: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x177780u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x177784: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x177784u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177788: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x177788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17778c: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x17778cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177790: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x177790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x177794: 0x19cffc  dsll32      $t9, $t9, 31
    ctx->pc = 0x177794u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << (32 + 31));
    // 0x177798: 0x18c7f8  dsll        $t8, $t8, 31
    ctx->pc = 0x177798u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << 31);
label_17779c:
    // 0x17779c: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x17779cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1777a0: 0xfca40008  sd          $a0, 0x8($a1)
    ctx->pc = 0x1777a0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 4));
    // 0x1777a4: 0x1e34821  addu        $t1, $t7, $v1
    ctx->pc = 0x1777a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x1777a8: 0x1f24021  addu        $t0, $t7, $s2
    ctx->pc = 0x1777a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1777ac: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1777acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1777b0: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x1777b0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1777b4: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x1777b4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1777b8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1777b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1777bc: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1777bcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1777c0: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1777c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1777c4: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x1777c4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1777c8: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x1777c8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x1777cc: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x1777ccu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1777d0: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x1777d0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x1777d4: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x1777d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1777d8: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x1777d8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x1777dc: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x1777dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1777e0: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x1777e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x1777e4: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x1777e4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x1777e8: 0x1f97825  or          $t7, $t7, $t9
    ctx->pc = 0x1777e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 25));
    // 0x1777ec: 0x1d87025  or          $t6, $t6, $t8
    ctx->pc = 0x1777ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 24));
    // 0x1777f0: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1777f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1777f4: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x1777f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x1777f8: 0xe6682a  slt         $t5, $a3, $a2
    ctx->pc = 0x1777f8u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1777fc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1777fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x177800: 0xfcaf0000  sd          $t7, 0x0($a1)
    ctx->pc = 0x177800u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 15));
    // 0x177804: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x177804u;
    {
        const bool branch_taken_0x177804 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x177808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177804u;
        // 0x177808: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177804) {
            ctx->pc = 0x17779Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17779c;
        }
    }
    ctx->pc = 0x17780Cu;
    // 0x17780c: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x17780cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177810: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x177810u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_177814:
    // 0x177814: 0x28cf0080  slti        $t7, $a2, 0x80
    ctx->pc = 0x177814u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x177818: 0x15e0ff5d  bnez        $t7, . + 4 + (-0xA3 << 2)
    ctx->pc = 0x177818u;
    {
        const bool branch_taken_0x177818 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177818u;
        // 0x17781c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177818) {
            ctx->pc = 0x177590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177590;
        }
    }
    ctx->pc = 0x177820u;
    // 0x177820: 0x240f0047  addiu       $t7, $zero, 0x47
    ctx->pc = 0x177820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x177824: 0x3c0e0003  lui         $t6, 0x3
    ctx->pc = 0x177824u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)3 << 16));
    // 0x177828: 0xfd2f0008  sd          $t7, 0x8($t1)
    ctx->pc = 0x177828u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 15));
    // 0x17782c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x17782cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177830: 0xfd2e0000  sd          $t6, 0x0($t1)
    ctx->pc = 0x177830u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 14));
    // 0x177834: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x177834u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x177838: 0x240f004e  addiu       $t7, $zero, 0x4E
    ctx->pc = 0x177838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x17783c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x17783cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x177840: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x177840u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x177844: 0x3c0e0100  lui         $t6, 0x100
    ctx->pc = 0x177844u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)256 << 16));
    // 0x177848: 0xfd2f0008  sd          $t7, 0x8($t1)
    ctx->pc = 0x177848u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 15));
    // 0x17784c: 0x2aac0003  slti        $t4, $s5, 0x3
    ctx->pc = 0x17784cu;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x177850: 0x9e8f010c  lwu         $t7, 0x10C($s4)
    ctx->pc = 0x177850u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 20), 268)));
    // 0x177854: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x177854u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x177858: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x177858u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x17785c: 0xfd2f0000  sd          $t7, 0x0($t1)
    ctx->pc = 0x17785cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 15));
    // 0x177860: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x177860u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x177864: 0x240f003f  addiu       $t7, $zero, 0x3F
    ctx->pc = 0x177864u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x177868: 0xfd2f0008  sd          $t7, 0x8($t1)
    ctx->pc = 0x177868u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 15));
    // 0x17786c: 0x1580ff21  bnez        $t4, . + 4 + (-0xDF << 2)
    ctx->pc = 0x17786Cu;
    {
        const bool branch_taken_0x17786c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x177870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17786Cu;
        // 0x177870: 0xfd200000  sd          $zero, 0x0($t1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17786c) {
            ctx->pc = 0x1774F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1774f4;
        }
    }
    ctx->pc = 0x177874u;
    // 0x177874: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x177874u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177878: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x177878u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17787c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x17787cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177880: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x177880u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x177884: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x177884u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177888: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x177888u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17788c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x17788cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x177890: 0x3e00008  jr          $ra
    ctx->pc = 0x177890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177890u;
        // 0x177894: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177898u;
label_177898:
    // 0x177898: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x177898u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x17789c: 0x8c8d00c4  lw          $t5, 0xC4($a0)
    ctx->pc = 0x17789cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x1778a0: 0x8deb0120  lw          $t3, 0x120($t7)
    ctx->pc = 0x1778a0u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x3F0120u));
    // 0x1778a4: 0x25ee0120  addiu       $t6, $t7, 0x120
    ctx->pc = 0x1778a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 288));
    // 0x1778a8: 0x8dca0004  lw          $t2, 0x4($t6)
    ctx->pc = 0x1778a8u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x3F0124u));
    // 0x1778ac: 0x240f423d  addiu       $t7, $zero, 0x423D
    ctx->pc = 0x1778acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16957));
    // 0x1778b0: 0x8dc80020  lw          $t0, 0x20($t6)
    ctx->pc = 0x1778b0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3F0140u));
    // 0x1778b4: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x1778b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x1778b8: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1778b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1778bc: 0x35ef8009  ori         $t7, $t7, 0x8009
    ctx->pc = 0x1778bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32777);
    // 0x1778c0: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x1778c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1778c4: 0xfdaf1320  sd          $t7, 0x1320($t5)
    ctx->pc = 0x1778c4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4896), GPR_U64(ctx, 15));
    // 0x1778c8: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1778c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1778cc: 0xfdae1328  sd          $t6, 0x1328($t5)
    ctx->pc = 0x1778ccu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4904), GPR_U64(ctx, 14));
    // 0x1778d0: 0xb4bb8  dsll        $t1, $t3, 14
    ctx->pc = 0x1778d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) << 14);
    // 0x1778d4: 0x240f0047  addiu       $t7, $zero, 0x47
    ctx->pc = 0x1778d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1778d8: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1778d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1778dc: 0xfdaf1338  sd          $t7, 0x1338($t5)
    ctx->pc = 0x1778dcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4920), GPR_U64(ctx, 15));
    // 0x1778e0: 0x3c0e0003  lui         $t6, 0x3
    ctx->pc = 0x1778e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)3 << 16));
    // 0x1778e4: 0xfdae1330  sd          $t6, 0x1330($t5)
    ctx->pc = 0x1778e4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4912), GPR_U64(ctx, 14));
    // 0x1778e8: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x1778e8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x1778ec: 0x240f004e  addiu       $t7, $zero, 0x4E
    ctx->pc = 0x1778ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x1778f0: 0xfdaf1348  sd          $t7, 0x1348($t5)
    ctx->pc = 0x1778f0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4936), GPR_U64(ctx, 15));
    // 0x1778f4: 0x240e0018  addiu       $t6, $zero, 0x18
    ctx->pc = 0x1778f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1778f8: 0x9c8c010c  lwu         $t4, 0x10C($a0)
    ctx->pc = 0x1778f8u;
    SET_GPR_ZE32(ctx, 12, READ32(ADD32(GPR_U32(ctx, 4), 268)));
    // 0x1778fc: 0x3c0f0100  lui         $t7, 0x100
    ctx->pc = 0x1778fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)256 << 16));
    // 0x177900: 0xfdae1358  sd          $t6, 0x1358($t5)
    ctx->pc = 0x177900u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4952), GPR_U64(ctx, 14));
    // 0x177904: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x177904u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x177908: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x177908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17790c: 0x240e0039  addiu       $t6, $zero, 0x39
    ctx->pc = 0x17790cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x177910: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x177910u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x177914: 0xe727c  dsll32      $t6, $t6, 9
    ctx->pc = 0x177914u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 9));
    // 0x177918: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x177918u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x17791c: 0x35ce6c00  ori         $t6, $t6, 0x6C00
    ctx->pc = 0x17791cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)27648);
    // 0x177920: 0xfdac1340  sd          $t4, 0x1340($t5)
    ctx->pc = 0x177920u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4928), GPR_U64(ctx, 12));
    // 0x177924: 0xfdae1350  sd          $t6, 0x1350($t5)
    ctx->pc = 0x177924u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4944), GPR_U64(ctx, 14));
    // 0x177928: 0x240f004c  addiu       $t7, $zero, 0x4C
    ctx->pc = 0x177928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x17792c: 0xfdaf1368  sd          $t7, 0x1368($t5)
    ctx->pc = 0x17792cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4968), GPR_U64(ctx, 15));
    // 0x177930: 0xa70bc  dsll32      $t6, $t2, 2
    ctx->pc = 0x177930u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) << (32 + 2));
    // 0x177934: 0x12e4825  or          $t1, $t1, $t6
    ctx->pc = 0x177934u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 14));
    // 0x177938: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x177938u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17793c: 0x9c8e0110  lwu         $t6, 0x110($a0)
    ctx->pc = 0x17793cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x177940: 0xf7e3c  dsll32      $t7, $t7, 24
    ctx->pc = 0x177940u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 24));
    // 0x177944: 0xa543c  dsll32      $t2, $t2, 16
    ctx->pc = 0x177944u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 16));
    // 0x177948: 0x3529000a  ori         $t1, $t1, 0xA
    ctx->pc = 0x177948u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)10);
    // 0x17794c: 0x1c87025  or          $t6, $t6, $t0
    ctx->pc = 0x17794cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 8));
    // 0x177950: 0xfda913a0  sd          $t1, 0x13A0($t5)
    ctx->pc = 0x177950u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 5024), GPR_U64(ctx, 9));
    // 0x177954: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x177954u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x177958: 0xfda013b0  sd          $zero, 0x13B0($t5)
    ctx->pc = 0x177958u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 5040), GPR_U64(ctx, 0));
    // 0x17795c: 0x240f0042  addiu       $t7, $zero, 0x42
    ctx->pc = 0x17795cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x177960: 0xfdae1360  sd          $t6, 0x1360($t5)
    ctx->pc = 0x177960u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4960), GPR_U64(ctx, 14));
    // 0x177964: 0xfdaf1378  sd          $t7, 0x1378($t5)
    ctx->pc = 0x177964u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4984), GPR_U64(ctx, 15));
    // 0x177968: 0x16a5825  or          $t3, $t3, $t2
    ctx->pc = 0x177968u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 10));
    // 0x17796c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x17796cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177970: 0xfdab1390  sd          $t3, 0x1390($t5)
    ctx->pc = 0x177970u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 5008), GPR_U64(ctx, 11));
    // 0x177974: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x177974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x177978: 0xfda01380  sd          $zero, 0x1380($t5)
    ctx->pc = 0x177978u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4992), GPR_U64(ctx, 0));
    // 0x17797c: 0xfdaf1388  sd          $t7, 0x1388($t5)
    ctx->pc = 0x17797cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 5000), GPR_U64(ctx, 15));
    // 0x177980: 0xe71fc  dsll32      $t6, $t6, 7
    ctx->pc = 0x177980u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 7));
    // 0x177984: 0x35ce0068  ori         $t6, $t6, 0x68
    ctx->pc = 0x177984u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)104);
    // 0x177988: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x177988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17798c: 0xfdae1370  sd          $t6, 0x1370($t5)
    ctx->pc = 0x17798cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4976), GPR_U64(ctx, 14));
    // 0x177990: 0xfdaf13a8  sd          $t7, 0x13A8($t5)
    ctx->pc = 0x177990u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 5032), GPR_U64(ctx, 15));
    // 0x177994: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x177994u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x177998: 0x240f003f  addiu       $t7, $zero, 0x3F
    ctx->pc = 0x177998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x17799c: 0xfdae1398  sd          $t6, 0x1398($t5)
    ctx->pc = 0x17799cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 5016), GPR_U64(ctx, 14));
    // 0x1779a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1779A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1779A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1779A0u;
        // 0x1779a4: 0xfdaf13b8  sd          $t7, 0x13B8($t5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 13), 5048), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1779A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1779A8u;
label_1779a8:
    // 0x1779a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1779a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1779ac: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x1779acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1779b0: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1779b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1779b4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1779b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1779b8: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x1779b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1779bc: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x1779bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1779c0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1779c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1779c4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1779c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1779c8: 0x1cfa018  mult        $s4, $t6, $t7
    ctx->pc = 0x1779c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x1779cc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1779ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1779d0: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x1779d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x1779d4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1779d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1779d8: 0x70a00011  mthi1       $a1
    ctx->pc = 0x1779d8u;
    ctx->hi1 = GPR_U64(ctx, 5);
    // 0x1779dc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1779dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1779e0: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1779e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1779e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1779e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1779e8: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1779e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1779ec: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1779ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1779f0: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1779f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1779f4: 0x8c8c0034  lw          $t4, 0x34($a0)
    ctx->pc = 0x1779f4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1779f8: 0x8c8f0038  lw          $t7, 0x38($a0)
    ctx->pc = 0x1779f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1779fc: 0x8c8d003c  lw          $t5, 0x3C($a0)
    ctx->pc = 0x1779fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x177a00: 0x1a8000c1  blez        $s4, . + 4 + (0xC1 << 2)
    ctx->pc = 0x177A00u;
    {
        const bool branch_taken_0x177a00 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x177A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177A00u;
        // 0x177a04: 0x8c8500c4  lw          $a1, 0xC4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177a00) {
            ctx->pc = 0x177D08u;
            goto label_177d08;
        }
    }
    ctx->pc = 0x177A08u;
    // 0x177a08: 0xc703c  dsll32      $t6, $t4, 0
    ctx->pc = 0x177a08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) << (32 + 0));
    // 0x177a0c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x177a0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x177a10: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x177a10u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x177a14: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x177a14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x177a18: 0xe73b8  dsll        $t6, $t6, 14
    ctx->pc = 0x177a18u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 14);
    // 0x177a1c: 0xf7bf8  dsll        $t7, $t7, 15
    ctx->pc = 0x177a1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 15);
    // 0x177a20: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x177a20u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x177a24: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x177a24u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x177a28: 0x3c0b0003  lui         $t3, 0x3
    ctx->pc = 0x177a28u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)3 << 16));
    // 0x177a2c: 0x35ad0064  ori         $t5, $t5, 0x64
    ctx->pc = 0x177a2cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)100);
    // 0x177a30: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x177a30u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
    // 0x177a34: 0xffad0000  sd          $t5, 0x0($sp)
    ctx->pc = 0x177a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 13));
    // 0x177a38: 0x2413422d  addiu       $s3, $zero, 0x422D
    ctx->pc = 0x177a38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16941));
    // 0x177a3c: 0xffae0008  sd          $t6, 0x8($sp)
    ctx->pc = 0x177a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 14));
    // 0x177a40: 0x3c111000  lui         $s1, 0x1000
    ctx->pc = 0x177a40u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
    // 0x177a44: 0x3c105100  lui         $s0, 0x5100
    ctx->pc = 0x177a44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20736 << 16));
    // 0x177a48: 0x3c193000  lui         $t9, 0x3000
    ctx->pc = 0x177a48u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)12288 << 16));
    // 0x177a4c: 0x3c185100  lui         $t8, 0x5100
    ctx->pc = 0x177a4cu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)20736 << 16));
    // 0x177a50: 0x139bbc  dsll32      $s3, $s3, 14
    ctx->pc = 0x177a50u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << (32 + 14));
    // 0x177a54: 0x24be0660  addiu       $fp, $a1, 0x660
    ctx->pc = 0x177a54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 1632));
    // 0x177a58: 0x24b60cc0  addiu       $s6, $a1, 0xCC0
    ctx->pc = 0x177a58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 3264));
    // 0x177a5c: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x177a5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x177a60: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x177a60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x177a64: 0x37390066  ori         $t9, $t9, 0x66
    ctx->pc = 0x177a64u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)102);
    // 0x177a68: 0x37180066  ori         $t8, $t8, 0x66
    ctx->pc = 0x177a68u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)102);
    // 0x177a6c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x177a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x177a70: 0x24170006  addiu       $s7, $zero, 0x6
    ctx->pc = 0x177a70u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x177a74: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x177a74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x177a78: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x177a78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x177a7c: 0x24150047  addiu       $s5, $zero, 0x47
    ctx->pc = 0x177a7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x177a80: 0x36738001  ori         $s3, $s3, 0x8001
    ctx->pc = 0x177a80u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)32769);
    // 0x177a84: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x177a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x177a88: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x177a88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_177a8c:
    // 0x177a8c: 0x240f01a0  addiu       $t7, $zero, 0x1A0
    ctx->pc = 0x177a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    // 0x177a90: 0x70006010  mfhi1       $t4
    ctx->pc = 0x177a90u;
    SET_GPR_U64(ctx, 12, ctx->hi1);
    // 0x177a94: 0x10f7818  mult        $t7, $t0, $t7
    ctx->pc = 0x177a94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x177a98: 0x8d8d0004  lw          $t5, 0x4($t4)
    ctx->pc = 0x177a98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x177a9c: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x177a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x177aa0: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x177aa0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x177aa4: 0x3c0c5100  lui         $t4, 0x5100
    ctx->pc = 0x177aa4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)20736 << 16));
    // 0x177aa8: 0x3c0a5100  lui         $t2, 0x5100
    ctx->pc = 0x177aa8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)20736 << 16));
    // 0x177aac: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x177aacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x177ab0: 0x358c0004  ori         $t4, $t4, 0x4
    ctx->pc = 0x177ab0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
    // 0x177ab4: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x177ab4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x177ab8: 0x356b000b  ori         $t3, $t3, 0xB
    ctx->pc = 0x177ab8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)11);
    // 0x177abc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x177abcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177ac0: 0xadac000c  sw          $t4, 0xC($t5)
    ctx->pc = 0x177ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 12));
    // 0x177ac4: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x177ac4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x177ac8: 0xadab00e0  sw          $t3, 0xE0($t5)
    ctx->pc = 0x177ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 224), GPR_U32(ctx, 11));
    // 0x177acc: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x177accu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x177ad0: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x177ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x177ad4: 0x354a000b  ori         $t2, $t2, 0xB
    ctx->pc = 0x177ad4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)11);
    // 0x177ad8: 0xfdaf0010  sd          $t7, 0x10($t5)
    ctx->pc = 0x177ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 15));
    // 0x177adc: 0xadaa00ec  sw          $t2, 0xEC($t5)
    ctx->pc = 0x177adcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 236), GPR_U32(ctx, 10));
    // 0x177ae0: 0x3c091d30  lui         $t1, 0x1D30
    ctx->pc = 0x177ae0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)7472 << 16));
    // 0x177ae4: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x177ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    // 0x177ae8: 0x35298000  ori         $t1, $t1, 0x8000
    ctx->pc = 0x177ae8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)32768);
    // 0x177aec: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x177aecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
    // 0x177af0: 0x3c0c1800  lui         $t4, 0x1800
    ctx->pc = 0x177af0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)6144 << 16));
    // 0x177af4: 0xadb10060  sw          $s1, 0x60($t5)
    ctx->pc = 0x177af4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 96), GPR_U32(ctx, 17));
    // 0x177af8: 0x358c4000  ori         $t4, $t4, 0x4000
    ctx->pc = 0x177af8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)16384);
    // 0x177afc: 0xada00064  sw          $zero, 0x64($t5)
    ctx->pc = 0x177afcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 100), GPR_U32(ctx, 0));
    // 0x177b00: 0xada00068  sw          $zero, 0x68($t5)
    ctx->pc = 0x177b00u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 104), GPR_U32(ctx, 0));
    // 0x177b04: 0xadb0006c  sw          $s0, 0x6C($t5)
    ctx->pc = 0x177b04u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 108), GPR_U32(ctx, 16));
    // 0x177b08: 0xadb100a0  sw          $s1, 0xA0($t5)
    ctx->pc = 0x177b08u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 160), GPR_U32(ctx, 17));
    // 0x177b0c: 0xada000a4  sw          $zero, 0xA4($t5)
    ctx->pc = 0x177b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 164), GPR_U32(ctx, 0));
    // 0x177b10: 0xada000a8  sw          $zero, 0xA8($t5)
    ctx->pc = 0x177b10u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 168), GPR_U32(ctx, 0));
    // 0x177b14: 0xadb000ac  sw          $s0, 0xAC($t5)
    ctx->pc = 0x177b14u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 172), GPR_U32(ctx, 16));
    // 0x177b18: 0xadb90050  sw          $t9, 0x50($t5)
    ctx->pc = 0x177b18u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 25));
    // 0x177b1c: 0xada50054  sw          $a1, 0x54($t5)
    ctx->pc = 0x177b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 5));
    // 0x177b20: 0xada00058  sw          $zero, 0x58($t5)
    ctx->pc = 0x177b20u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 88), GPR_U32(ctx, 0));
    // 0x177b24: 0xadb8005c  sw          $t8, 0x5C($t5)
    ctx->pc = 0x177b24u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 24));
    // 0x177b28: 0xadb90090  sw          $t9, 0x90($t5)
    ctx->pc = 0x177b28u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 144), GPR_U32(ctx, 25));
    // 0x177b2c: 0xadbe0094  sw          $fp, 0x94($t5)
    ctx->pc = 0x177b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 148), GPR_U32(ctx, 30));
    // 0x177b30: 0xada00098  sw          $zero, 0x98($t5)
    ctx->pc = 0x177b30u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 152), GPR_U32(ctx, 0));
    // 0x177b34: 0xadb8009c  sw          $t8, 0x9C($t5)
    ctx->pc = 0x177b34u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 156), GPR_U32(ctx, 24));
    // 0x177b38: 0xadb900d0  sw          $t9, 0xD0($t5)
    ctx->pc = 0x177b38u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 208), GPR_U32(ctx, 25));
    // 0x177b3c: 0xadb600d4  sw          $s6, 0xD4($t5)
    ctx->pc = 0x177b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 212), GPR_U32(ctx, 22));
    // 0x177b40: 0xada000d8  sw          $zero, 0xD8($t5)
    ctx->pc = 0x177b40u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 216), GPR_U32(ctx, 0));
    // 0x177b44: 0xadb800dc  sw          $t8, 0xDC($t5)
    ctx->pc = 0x177b44u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 220), GPR_U32(ctx, 24));
    // 0x177b48: 0xada000e4  sw          $zero, 0xE4($t5)
    ctx->pc = 0x177b48u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 228), GPR_U32(ctx, 0));
    // 0x177b4c: 0xada000e8  sw          $zero, 0xE8($t5)
    ctx->pc = 0x177b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 232), GPR_U32(ctx, 0));
    // 0x177b50: 0xfda30018  sd          $v1, 0x18($t5)
    ctx->pc = 0x177b50u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 3));
    // 0x177b54: 0xfdb70028  sd          $s7, 0x28($t5)
    ctx->pc = 0x177b54u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 23));
    // 0x177b58: 0x8c8f0110  lw          $t7, 0x110($a0)
    ctx->pc = 0x177b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x177b5c: 0x9c8e0108  lwu         $t6, 0x108($a0)
    ctx->pc = 0x177b5cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x177b60: 0x1e87821  addu        $t7, $t7, $t0
    ctx->pc = 0x177b60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x177b64: 0xf7940  sll         $t7, $t7, 5
    ctx->pc = 0x177b64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x177b68: 0xe717c  dsll32      $t6, $t6, 5
    ctx->pc = 0x177b68u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 5));
    // 0x177b6c: 0x1e97825  or          $t7, $t7, $t1
    ctx->pc = 0x177b6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 9));
    // 0x177b70: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x177b70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x177b74: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x177b74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x177b78: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x177b78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x177b7c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x177b7cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x177b80: 0x25ceb528  addiu       $t6, $t6, -0x4AD8
    ctx->pc = 0x177b80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948136));
    // 0x177b84: 0xddce0000  ld          $t6, 0x0($t6)
    ctx->pc = 0x177b84u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37B528u));
    // 0x177b88: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x177b88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x177b8c: 0xfdaf0020  sd          $t7, 0x20($t5)
    ctx->pc = 0x177b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 15));
    // 0x177b90: 0xfda60038  sd          $a2, 0x38($t5)
    ctx->pc = 0x177b90u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 56), GPR_U64(ctx, 6));
    // 0x177b94: 0x3c0f0003  lui         $t7, 0x3
    ctx->pc = 0x177b94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)3 << 16));
    // 0x177b98: 0x8c8e0104  lw          $t6, 0x104($a0)
    ctx->pc = 0x177b98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x177b9c: 0xfdaf0040  sd          $t7, 0x40($t5)
    ctx->pc = 0x177b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 64), GPR_U64(ctx, 15));
    // 0x177ba0: 0xe7142  srl         $t6, $t6, 5
    ctx->pc = 0x177ba0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
    // 0x177ba4: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x177ba4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x177ba8: 0xfdb50048  sd          $s5, 0x48($t5)
    ctx->pc = 0x177ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 72), GPR_U64(ctx, 21));
    // 0x177bac: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x177bacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x177bb0: 0xfdb30070  sd          $s3, 0x70($t5)
    ctx->pc = 0x177bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 112), GPR_U64(ctx, 19));
    // 0x177bb4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x177bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x177bb8: 0xfda30078  sd          $v1, 0x78($t5)
    ctx->pc = 0x177bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 120), GPR_U64(ctx, 3));
    // 0x177bbc: 0xf7a3c  dsll32      $t7, $t7, 8
    ctx->pc = 0x177bbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 8));
    // 0x177bc0: 0xfda60088  sd          $a2, 0x88($t5)
    ctx->pc = 0x177bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 136), GPR_U64(ctx, 6));
    // 0x177bc4: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x177bc4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x177bc8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x177bc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x177bcc: 0xfdae0030  sd          $t6, 0x30($t5)
    ctx->pc = 0x177bccu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 48), GPR_U64(ctx, 14));
    // 0x177bd0: 0x8c8f0104  lw          $t7, 0x104($a0)
    ctx->pc = 0x177bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x177bd4: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x177bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x177bd8: 0x35ce00ff  ori         $t6, $t6, 0xFF
    ctx->pc = 0x177bd8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)255);
    // 0x177bdc: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x177bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x177be0: 0xfdb300b0  sd          $s3, 0xB0($t5)
    ctx->pc = 0x177be0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 176), GPR_U64(ctx, 19));
    // 0x177be4: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x177be4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x177be8: 0xfda300b8  sd          $v1, 0xB8($t5)
    ctx->pc = 0x177be8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 184), GPR_U64(ctx, 3));
    // 0x177bec: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x177becu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x177bf0: 0xfda600c8  sd          $a2, 0xC8($t5)
    ctx->pc = 0x177bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 200), GPR_U64(ctx, 6));
    // 0x177bf4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x177bf4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x177bf8: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x177bf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x177bfc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x177bfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x177c00: 0xfdaf0080  sd          $t7, 0x80($t5)
    ctx->pc = 0x177c00u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 128), GPR_U64(ctx, 15));
    // 0x177c04: 0x240f42ad  addiu       $t7, $zero, 0x42AD
    ctx->pc = 0x177c04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17069));
    // 0x177c08: 0x8c8e0104  lw          $t6, 0x104($a0)
    ctx->pc = 0x177c08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x177c0c: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x177c0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x177c10: 0x35ef800a  ori         $t7, $t7, 0x800A
    ctx->pc = 0x177c10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32778);
    // 0x177c14: 0xfda300f8  sd          $v1, 0xF8($t5)
    ctx->pc = 0x177c14u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 248), GPR_U64(ctx, 3));
    // 0x177c18: 0xfdaf00f0  sd          $t7, 0xF0($t5)
    ctx->pc = 0x177c18u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 240), GPR_U64(ctx, 15));
    // 0x177c1c: 0xe7142  srl         $t6, $t6, 5
    ctx->pc = 0x177c1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
    // 0x177c20: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x177c20u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x177c24: 0xfda60108  sd          $a2, 0x108($t5)
    ctx->pc = 0x177c24u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 264), GPR_U64(ctx, 6));
    // 0x177c28: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x177c28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x177c2c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x177c2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x177c30: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x177c30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x177c34: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x177c34u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x177c38: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x177c38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x177c3c: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x177c3cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x177c40: 0xfdae00c0  sd          $t6, 0xC0($t5)
    ctx->pc = 0x177c40u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 192), GPR_U64(ctx, 14));
    // 0x177c44: 0x8c8f0110  lw          $t7, 0x110($a0)
    ctx->pc = 0x177c44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x177c48: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x177c48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x177c4c: 0xe763c  dsll32      $t6, $t6, 24
    ctx->pc = 0x177c4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 24));
    // 0x177c50: 0x1e87821  addu        $t7, $t7, $t0
    ctx->pc = 0x177c50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x177c54: 0xfdb70118  sd          $s7, 0x118($t5)
    ctx->pc = 0x177c54u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 280), GPR_U64(ctx, 23));
    // 0x177c58: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x177c58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x177c5c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x177c5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x177c60: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x177c60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x177c64: 0x114582a  slt         $t3, $t0, $s4
    ctx->pc = 0x177c64u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x177c68: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x177c68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x177c6c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x177c6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x177c70: 0xfdaf0100  sd          $t7, 0x100($t5)
    ctx->pc = 0x177c70u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 256), GPR_U64(ctx, 15));
    // 0x177c74: 0x9c8e0104  lwu         $t6, 0x104($a0)
    ctx->pc = 0x177c74u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x177c78: 0x240f0042  addiu       $t7, $zero, 0x42
    ctx->pc = 0x177c78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x177c7c: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x177c7cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x177c80: 0xfdaf0128  sd          $t7, 0x128($t5)
    ctx->pc = 0x177c80u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 296), GPR_U64(ctx, 15));
    // 0x177c84: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x177c84u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x177c88: 0x258cb530  addiu       $t4, $t4, -0x4AD0
    ctx->pc = 0x177c88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294948144));
    // 0x177c8c: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x177c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x177c90: 0xdd8c0000  ld          $t4, 0x0($t4)
    ctx->pc = 0x177c90u;
    SET_GPR_U64(ctx, 12, FAST_READ64(0x37B530u));
    // 0x177c94: 0xfdaf0148  sd          $t7, 0x148($t5)
    ctx->pc = 0x177c94u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 328), GPR_U64(ctx, 15));
    // 0x177c98: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x177c98u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x177c9c: 0xfdae0110  sd          $t6, 0x110($t5)
    ctx->pc = 0x177c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 272), GPR_U64(ctx, 14));
    // 0x177ca0: 0x240f003f  addiu       $t7, $zero, 0x3F
    ctx->pc = 0x177ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x177ca4: 0xfdaf0158  sd          $t7, 0x158($t5)
    ctx->pc = 0x177ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 344), GPR_U64(ctx, 15));
    // 0x177ca8: 0x3c0e0008  lui         $t6, 0x8
    ctx->pc = 0x177ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8 << 16));
    // 0x177cac: 0x35ce0008  ori         $t6, $t6, 0x8
    ctx->pc = 0x177cacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)8);
    // 0x177cb0: 0xfdae0160  sd          $t6, 0x160($t5)
    ctx->pc = 0x177cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 352), GPR_U64(ctx, 14));
    // 0x177cb4: 0xdfae0000  ld          $t6, 0x0($sp)
    ctx->pc = 0x177cb4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177cb8: 0xfdb50138  sd          $s5, 0x138($t5)
    ctx->pc = 0x177cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 312), GPR_U64(ctx, 21));
    // 0x177cbc: 0xfdae0120  sd          $t6, 0x120($t5)
    ctx->pc = 0x177cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 288), GPR_U64(ctx, 14));
    // 0x177cc0: 0xdfaf0008  ld          $t7, 0x8($sp)
    ctx->pc = 0x177cc0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x177cc4: 0x3c0e7200  lui         $t6, 0x7200
    ctx->pc = 0x177cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)29184 << 16));
    // 0x177cc8: 0x35ce6c00  ori         $t6, $t6, 0x6C00
    ctx->pc = 0x177cc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)27648);
    // 0x177ccc: 0xfdaf0130  sd          $t7, 0x130($t5)
    ctx->pc = 0x177cccu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 304), GPR_U64(ctx, 15));
    // 0x177cd0: 0xfda20140  sd          $v0, 0x140($t5)
    ctx->pc = 0x177cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 320), GPR_U64(ctx, 2));
    // 0x177cd4: 0x3c0f7400  lui         $t7, 0x7400
    ctx->pc = 0x177cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29696 << 16));
    // 0x177cd8: 0x35ef7000  ori         $t7, $t7, 0x7000
    ctx->pc = 0x177cd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)28672);
    // 0x177cdc: 0xfdaf0190  sd          $t7, 0x190($t5)
    ctx->pc = 0x177cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 400), GPR_U64(ctx, 15));
    // 0x177ce0: 0xfda00150  sd          $zero, 0x150($t5)
    ctx->pc = 0x177ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 336), GPR_U64(ctx, 0));
    // 0x177ce4: 0x3c0f0208  lui         $t7, 0x208
    ctx->pc = 0x177ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)520 << 16));
    // 0x177ce8: 0xfdb20168  sd          $s2, 0x168($t5)
    ctx->pc = 0x177ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 360), GPR_U64(ctx, 18));
    // 0x177cec: 0x35ef0408  ori         $t7, $t7, 0x408
    ctx->pc = 0x177cecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1032);
    // 0x177cf0: 0xfda20178  sd          $v0, 0x178($t5)
    ctx->pc = 0x177cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 376), GPR_U64(ctx, 2));
    // 0x177cf4: 0xfdae0170  sd          $t6, 0x170($t5)
    ctx->pc = 0x177cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 368), GPR_U64(ctx, 14));
    // 0x177cf8: 0xfdaf0180  sd          $t7, 0x180($t5)
    ctx->pc = 0x177cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 384), GPR_U64(ctx, 15));
    // 0x177cfc: 0xfdb20188  sd          $s2, 0x188($t5)
    ctx->pc = 0x177cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 392), GPR_U64(ctx, 18));
    // 0x177d00: 0x1560ff62  bnez        $t3, . + 4 + (-0x9E << 2)
    ctx->pc = 0x177D00u;
    {
        const bool branch_taken_0x177d00 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x177D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D00u;
        // 0x177d04: 0xfda20198  sd          $v0, 0x198($t5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 13), 408), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d00) {
            ctx->pc = 0x177A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177a8c;
        }
    }
    ctx->pc = 0x177D08u;
label_177d08:
    // 0x177d08: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x177d08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177d0c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x177d0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x177d10: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x177d10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177d14: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x177d14u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x177d18: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x177d18u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x177d1c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x177d1cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x177d20: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x177d20u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x177d24: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x177d24u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x177d28: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x177d28u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x177d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x177D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D2Cu;
        // 0x177d30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177D34u;
    // 0x177d34: 0x0  nop
    ctx->pc = 0x177d34u;
    // NOP
label_177d38:
    // 0x177d38: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x177d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x177d3c: 0x8c8b0034  lw          $t3, 0x34($a0)
    ctx->pc = 0x177d3cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x177d40: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x177d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x177d44: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x177d44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x177d48: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x177d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x177d4c: 0x25ef0120  addiu       $t7, $t7, 0x120
    ctx->pc = 0x177d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 288));
    // 0x177d50: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x177d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x177d54: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x177d54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x177d58: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x177d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x177d5c: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x177d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x177d60: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x177d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x177d64: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x177d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x177d68: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x177d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
    // 0x177d6c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x177d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x177d70: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x177d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x177d74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x177d74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177d78: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x177d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
    // 0x177d7c: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x177d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
    // 0x177d80: 0x8c8c003c  lw          $t4, 0x3C($a0)
    ctx->pc = 0x177d80u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x177d84: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x177d84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x177d88: 0x8ded0024  lw          $t5, 0x24($t7)
    ctx->pc = 0x177d88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x177d8c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x177d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x177d90: 0x1cd7818  mult        $t7, $t6, $t5
    ctx->pc = 0x177d90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x177d94: 0x8c8e00c4  lw          $t6, 0xC4($a0)
    ctx->pc = 0x177d94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x177d98: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x177d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
    // 0x177d9c: 0x71c00011  mthi1       $t6
    ctx->pc = 0x177d9cu;
    ctx->hi1 = GPR_U64(ctx, 14);
    // 0x177da0: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x177da0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x177da4: 0x19c00113  blez        $t6, . + 4 + (0x113 << 2)
    ctx->pc = 0x177DA4u;
    {
        const bool branch_taken_0x177da4 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x177DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177DA4u;
        // 0x177da8: 0x8c8f0038  lw          $t7, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177da4) {
            ctx->pc = 0x1781F4u;
            goto label_1781f4;
        }
    }
    ctx->pc = 0x177DACu;
    // 0x177dac: 0xb683c  dsll32      $t5, $t3, 0
    ctx->pc = 0x177dacu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) << (32 + 0));
    // 0x177db0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x177db0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x177db4: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x177db4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x177db8: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x177db8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x177dbc: 0xf7bf8  dsll        $t7, $t7, 15
    ctx->pc = 0x177dbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 15);
    // 0x177dc0: 0xd6bb8  dsll        $t5, $t5, 14
    ctx->pc = 0x177dc0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 14);
    // 0x177dc4: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x177dc4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x177dc8: 0x3c0b5100  lui         $t3, 0x5100
    ctx->pc = 0x177dc8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)20736 << 16));
    // 0x177dcc: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x177dccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x177dd0: 0x3c0e0003  lui         $t6, 0x3
    ctx->pc = 0x177dd0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)3 << 16));
    // 0x177dd4: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x177dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x177dd8: 0x71600013  mtlo1       $t3
    ctx->pc = 0x177dd8u;
    ctx->lo1 = GPR_U64(ctx, 11);
    // 0x177ddc: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x177ddcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x177de0: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x177de0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x177de4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x177de4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x177de8: 0xffad0010  sd          $t5, 0x10($sp)
    ctx->pc = 0x177de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 13));
    // 0x177dec: 0xddfeb548  ld          $fp, -0x4AB8($t7)
    ctx->pc = 0x177decu;
    SET_GPR_U64(ctx, 30, FAST_READ64(0x37B548u));
    // 0x177df0: 0x70005810  mfhi1       $t3
    ctx->pc = 0x177df0u;
    SET_GPR_U64(ctx, 11, ctx->hi1);
    // 0x177df4: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x177df4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x177df8: 0x358c0064  ori         $t4, $t4, 0x64
    ctx->pc = 0x177df8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)100);
    // 0x177dfc: 0x70007810  mfhi1       $t7
    ctx->pc = 0x177dfcu;
    SET_GPR_U64(ctx, 15, ctx->hi1);
    // 0x177e00: 0xffac0008  sd          $t4, 0x8($sp)
    ctx->pc = 0x177e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 12));
    // 0x177e04: 0x25ef0660  addiu       $t7, $t7, 0x660
    ctx->pc = 0x177e04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1632));
    // 0x177e08: 0x256b0cc0  addiu       $t3, $t3, 0xCC0
    ctx->pc = 0x177e08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 3264));
    // 0x177e0c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x177e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x177e10: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x177e10u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x177e14: 0x3c173000  lui         $s7, 0x3000
    ctx->pc = 0x177e14u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)12288 << 16));
    // 0x177e18: 0xafab001c  sw          $t3, 0x1C($sp)
    ctx->pc = 0x177e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 11));
    // 0x177e1c: 0x70007812  mflo1       $t7
    ctx->pc = 0x177e1cu;
    SET_GPR_U64(ctx, 15, ctx->lo1);
    // 0x177e20: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x177e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x177e24: 0x3c165100  lui         $s6, 0x5100
    ctx->pc = 0x177e24u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20736 << 16));
    // 0x177e28: 0x3c151800  lui         $s5, 0x1800
    ctx->pc = 0x177e28u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)6144 << 16));
    // 0x177e2c: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x177e2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x177e30: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x177e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x177e34: 0x3c130008  lui         $s3, 0x8
    ctx->pc = 0x177e34u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)8 << 16));
    // 0x177e38: 0x3c127200  lui         $s2, 0x7200
    ctx->pc = 0x177e38u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)29184 << 16));
    // 0x177e3c: 0x3c110208  lui         $s1, 0x208
    ctx->pc = 0x177e3cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)520 << 16));
    // 0x177e40: 0x3c107400  lui         $s0, 0x7400
    ctx->pc = 0x177e40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)29696 << 16));
    // 0x177e44: 0x71e00013  mtlo1       $t7
    ctx->pc = 0x177e44u;
    ctx->lo1 = GPR_U64(ctx, 15);
    // 0x177e48: 0x36f70066  ori         $s7, $s7, 0x66
    ctx->pc = 0x177e48u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)102);
    // 0x177e4c: 0x36d60066  ori         $s6, $s6, 0x66
    ctx->pc = 0x177e4cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)102);
    // 0x177e50: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x177e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x177e54: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x177e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x177e58: 0x2419004c  addiu       $t9, $zero, 0x4C
    ctx->pc = 0x177e58u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x177e5c: 0x3c180001  lui         $t8, 0x1
    ctx->pc = 0x177e5cu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)1 << 16));
    // 0x177e60: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x177e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x177e64: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x177e64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x177e68: 0x36b54000  ori         $s5, $s5, 0x4000
    ctx->pc = 0x177e68u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)16384);
    // 0x177e6c: 0x2414003f  addiu       $s4, $zero, 0x3F
    ctx->pc = 0x177e6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x177e70: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x177e70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x177e74: 0x36730008  ori         $s3, $s3, 0x8
    ctx->pc = 0x177e74u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)8);
    // 0x177e78: 0x36526c00  ori         $s2, $s2, 0x6C00
    ctx->pc = 0x177e78u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)27648);
    // 0x177e7c: 0x36310408  ori         $s1, $s1, 0x408
    ctx->pc = 0x177e7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1032);
    // 0x177e80: 0x36107000  ori         $s0, $s0, 0x7000
    ctx->pc = 0x177e80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)28672);
label_177e84:
    // 0x177e84: 0x240f02b0  addiu       $t7, $zero, 0x2B0
    ctx->pc = 0x177e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 688));
    // 0x177e88: 0x8fab0000  lw          $t3, 0x0($sp)
    ctx->pc = 0x177e88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177e8c: 0x6f7818  mult        $t7, $v1, $t7
    ctx->pc = 0x177e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x177e90: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x177e90u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x177e94: 0x8d6d0004  lw          $t5, 0x4($t3)
    ctx->pc = 0x177e94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x177e98: 0x3c0c5100  lui         $t4, 0x5100
    ctx->pc = 0x177e98u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)20736 << 16));
    // 0x177e9c: 0x3c0a5100  lui         $t2, 0x5100
    ctx->pc = 0x177e9cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)20736 << 16));
    // 0x177ea0: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x177ea0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x177ea4: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x177ea4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x177ea8: 0x358c0004  ori         $t4, $t4, 0x4
    ctx->pc = 0x177ea8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
    // 0x177eac: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x177eacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x177eb0: 0x356b001a  ori         $t3, $t3, 0x1A
    ctx->pc = 0x177eb0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)26);
    // 0x177eb4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x177eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177eb8: 0xadac000c  sw          $t4, 0xC($t5)
    ctx->pc = 0x177eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 12));
    // 0x177ebc: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x177ebcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x177ec0: 0xadab0100  sw          $t3, 0x100($t5)
    ctx->pc = 0x177ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 256), GPR_U32(ctx, 11));
    // 0x177ec4: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x177ec4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x177ec8: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x177ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x177ecc: 0x354a001a  ori         $t2, $t2, 0x1A
    ctx->pc = 0x177eccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)26);
    // 0x177ed0: 0xfdaf0010  sd          $t7, 0x10($t5)
    ctx->pc = 0x177ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 15));
    // 0x177ed4: 0xadaa010c  sw          $t2, 0x10C($t5)
    ctx->pc = 0x177ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 268), GPR_U32(ctx, 10));
    // 0x177ed8: 0x70005810  mfhi1       $t3
    ctx->pc = 0x177ed8u;
    SET_GPR_U64(ctx, 11, ctx->hi1);
    // 0x177edc: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x177edcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    // 0x177ee0: 0x70007812  mflo1       $t7
    ctx->pc = 0x177ee0u;
    SET_GPR_U64(ctx, 15, ctx->lo1);
    // 0x177ee4: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x177ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
    // 0x177ee8: 0x3c091d30  lui         $t1, 0x1D30
    ctx->pc = 0x177ee8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)7472 << 16));
    // 0x177eec: 0x35298000  ori         $t1, $t1, 0x8000
    ctx->pc = 0x177eecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)32768);
    // 0x177ef0: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x177ef0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x177ef4: 0xadab0054  sw          $t3, 0x54($t5)
    ctx->pc = 0x177ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 11));
    // 0x177ef8: 0xadae0060  sw          $t6, 0x60($t5)
    ctx->pc = 0x177ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 96), GPR_U32(ctx, 14));
    // 0x177efc: 0xada00064  sw          $zero, 0x64($t5)
    ctx->pc = 0x177efcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 100), GPR_U32(ctx, 0));
    // 0x177f00: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x177f00u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x177f04: 0xada00068  sw          $zero, 0x68($t5)
    ctx->pc = 0x177f04u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 104), GPR_U32(ctx, 0));
    // 0x177f08: 0x256bb538  addiu       $t3, $t3, -0x4AC8
    ctx->pc = 0x177f08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294948152));
    // 0x177f0c: 0xadaf006c  sw          $t7, 0x6C($t5)
    ctx->pc = 0x177f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 108), GPR_U32(ctx, 15));
    // 0x177f10: 0xadae00b0  sw          $t6, 0xB0($t5)
    ctx->pc = 0x177f10u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 176), GPR_U32(ctx, 14));
    // 0x177f14: 0xada000b4  sw          $zero, 0xB4($t5)
    ctx->pc = 0x177f14u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 180), GPR_U32(ctx, 0));
    // 0x177f18: 0xada000b8  sw          $zero, 0xB8($t5)
    ctx->pc = 0x177f18u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 184), GPR_U32(ctx, 0));
    // 0x177f1c: 0xadaf00bc  sw          $t7, 0xBC($t5)
    ctx->pc = 0x177f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 188), GPR_U32(ctx, 15));
    // 0x177f20: 0xadb70050  sw          $s7, 0x50($t5)
    ctx->pc = 0x177f20u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 23));
    // 0x177f24: 0xada00058  sw          $zero, 0x58($t5)
    ctx->pc = 0x177f24u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 88), GPR_U32(ctx, 0));
    // 0x177f28: 0xadb6005c  sw          $s6, 0x5C($t5)
    ctx->pc = 0x177f28u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 22));
    // 0x177f2c: 0xadb700a0  sw          $s7, 0xA0($t5)
    ctx->pc = 0x177f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 160), GPR_U32(ctx, 23));
    // 0x177f30: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x177f30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177f34: 0xada000a8  sw          $zero, 0xA8($t5)
    ctx->pc = 0x177f34u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 168), GPR_U32(ctx, 0));
    // 0x177f38: 0xadae00a4  sw          $t6, 0xA4($t5)
    ctx->pc = 0x177f38u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 164), GPR_U32(ctx, 14));
    // 0x177f3c: 0xadb600ac  sw          $s6, 0xAC($t5)
    ctx->pc = 0x177f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 172), GPR_U32(ctx, 22));
    // 0x177f40: 0xadb700f0  sw          $s7, 0xF0($t5)
    ctx->pc = 0x177f40u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 240), GPR_U32(ctx, 23));
    // 0x177f44: 0x8faf001c  lw          $t7, 0x1C($sp)
    ctx->pc = 0x177f44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x177f48: 0xada000f8  sw          $zero, 0xF8($t5)
    ctx->pc = 0x177f48u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 248), GPR_U32(ctx, 0));
    // 0x177f4c: 0xadaf00f4  sw          $t7, 0xF4($t5)
    ctx->pc = 0x177f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 244), GPR_U32(ctx, 15));
    // 0x177f50: 0xadb600fc  sw          $s6, 0xFC($t5)
    ctx->pc = 0x177f50u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 252), GPR_U32(ctx, 22));
    // 0x177f54: 0xada00104  sw          $zero, 0x104($t5)
    ctx->pc = 0x177f54u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 260), GPR_U32(ctx, 0));
    // 0x177f58: 0xada00108  sw          $zero, 0x108($t5)
    ctx->pc = 0x177f58u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 264), GPR_U32(ctx, 0));
    // 0x177f5c: 0xfda60018  sd          $a2, 0x18($t5)
    ctx->pc = 0x177f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 6));
    // 0x177f60: 0xfda50028  sd          $a1, 0x28($t5)
    ctx->pc = 0x177f60u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 5));
    // 0x177f64: 0xdd6b0000  ld          $t3, 0x0($t3)
    ctx->pc = 0x177f64u;
    SET_GPR_U64(ctx, 11, FAST_READ64(0x37B538u));
    // 0x177f68: 0x8c8f0110  lw          $t7, 0x110($a0)
    ctx->pc = 0x177f68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x177f6c: 0x9c8e0108  lwu         $t6, 0x108($a0)
    ctx->pc = 0x177f6cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x177f70: 0x1e37821  addu        $t7, $t7, $v1
    ctx->pc = 0x177f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x177f74: 0xf7940  sll         $t7, $t7, 5
    ctx->pc = 0x177f74u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x177f78: 0xfdb90038  sd          $t9, 0x38($t5)
    ctx->pc = 0x177f78u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 56), GPR_U64(ctx, 25));
    // 0x177f7c: 0x1e97825  or          $t7, $t7, $t1
    ctx->pc = 0x177f7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 9));
    // 0x177f80: 0xe717c  dsll32      $t6, $t6, 5
    ctx->pc = 0x177f80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 5));
    // 0x177f84: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x177f84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x177f88: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x177f88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x177f8c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x177f8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x177f90: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x177f90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x177f94: 0xfdaf0020  sd          $t7, 0x20($t5)
    ctx->pc = 0x177f94u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 15));
    // 0x177f98: 0x3c0b0003  lui         $t3, 0x3
    ctx->pc = 0x177f98u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)3 << 16));
    // 0x177f9c: 0x8c8e0104  lw          $t6, 0x104($a0)
    ctx->pc = 0x177f9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x177fa0: 0x240f0047  addiu       $t7, $zero, 0x47
    ctx->pc = 0x177fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x177fa4: 0xfdaf0048  sd          $t7, 0x48($t5)
    ctx->pc = 0x177fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 72), GPR_U64(ctx, 15));
    // 0x177fa8: 0xe7142  srl         $t6, $t6, 5
    ctx->pc = 0x177fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
    // 0x177fac: 0x1d87025  or          $t6, $t6, $t8
    ctx->pc = 0x177facu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 24));
    // 0x177fb0: 0xfdab0040  sd          $t3, 0x40($t5)
    ctx->pc = 0x177fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 64), GPR_U64(ctx, 11));
    // 0x177fb4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x177fb4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x177fb8: 0xfda60078  sd          $a2, 0x78($t5)
    ctx->pc = 0x177fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 120), GPR_U64(ctx, 6));
    // 0x177fbc: 0x240f422d  addiu       $t7, $zero, 0x422D
    ctx->pc = 0x177fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16941));
    // 0x177fc0: 0xfdb90088  sd          $t9, 0x88($t5)
    ctx->pc = 0x177fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 136), GPR_U64(ctx, 25));
    // 0x177fc4: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x177fc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x177fc8: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x177fc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x177fcc: 0x35ef8002  ori         $t7, $t7, 0x8002
    ctx->pc = 0x177fccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32770);
    // 0x177fd0: 0x1c27025  or          $t6, $t6, $v0
    ctx->pc = 0x177fd0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x177fd4: 0xfdaf0070  sd          $t7, 0x70($t5)
    ctx->pc = 0x177fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 112), GPR_U64(ctx, 15));
    // 0x177fd8: 0x240b0016  addiu       $t3, $zero, 0x16
    ctx->pc = 0x177fd8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x177fdc: 0xfdae0030  sd          $t6, 0x30($t5)
    ctx->pc = 0x177fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 48), GPR_U64(ctx, 14));
    // 0x177fe0: 0x8c8f0104  lw          $t7, 0x104($a0)
    ctx->pc = 0x177fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x177fe4: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x177fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x177fe8: 0xfdab0098  sd          $t3, 0x98($t5)
    ctx->pc = 0x177fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 152), GPR_U64(ctx, 11));
    // 0x177fec: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x177fecu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x177ff0: 0x1f87825  or          $t7, $t7, $t8
    ctx->pc = 0x177ff0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 24));
    // 0x177ff4: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x177ff4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x177ff8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x177ff8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x177ffc: 0x256bb540  addiu       $t3, $t3, -0x4AC0
    ctx->pc = 0x177ffcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294948160));
    // 0x178000: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x178000u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x178004: 0xdd6b0000  ld          $t3, 0x0($t3)
    ctx->pc = 0x178004u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x178008: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x178008u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x17800c: 0xfdaf0080  sd          $t7, 0x80($t5)
    ctx->pc = 0x17800cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 128), GPR_U64(ctx, 15));
    // 0x178010: 0x8c8e0108  lw          $t6, 0x108($a0)
    ctx->pc = 0x178010u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x178014: 0x240f422d  addiu       $t7, $zero, 0x422D
    ctx->pc = 0x178014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16941));
    // 0x178018: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x178018u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x17801c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x17801cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x178020: 0xfda600c8  sd          $a2, 0xC8($t5)
    ctx->pc = 0x178020u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 200), GPR_U64(ctx, 6));
    // 0x178024: 0xe717c  dsll32      $t6, $t6, 5
    ctx->pc = 0x178024u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 5));
    // 0x178028: 0xfdb900d8  sd          $t9, 0xD8($t5)
    ctx->pc = 0x178028u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 216), GPR_U64(ctx, 25));
    // 0x17802c: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x17802cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
    // 0x178030: 0x35ef8002  ori         $t7, $t7, 0x8002
    ctx->pc = 0x178030u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32770);
    // 0x178034: 0xfdae0090  sd          $t6, 0x90($t5)
    ctx->pc = 0x178034u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 144), GPR_U64(ctx, 14));
    // 0x178038: 0xfdaf00c0  sd          $t7, 0xC0($t5)
    ctx->pc = 0x178038u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 192), GPR_U64(ctx, 15));
    // 0x17803c: 0x240e0016  addiu       $t6, $zero, 0x16
    ctx->pc = 0x17803cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x178040: 0x8c8f0104  lw          $t7, 0x104($a0)
    ctx->pc = 0x178040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x178044: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x178044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x178048: 0xfdae00e8  sd          $t6, 0xE8($t5)
    ctx->pc = 0x178048u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 232), GPR_U64(ctx, 14));
    // 0x17804c: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x17804cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x178050: 0x1f87825  or          $t7, $t7, $t8
    ctx->pc = 0x178050u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 24));
    // 0x178054: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x178054u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x178058: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x178058u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x17805c: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x17805cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x178060: 0xfdaf00d0  sd          $t7, 0xD0($t5)
    ctx->pc = 0x178060u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 208), GPR_U64(ctx, 15));
    // 0x178064: 0x240f42ad  addiu       $t7, $zero, 0x42AD
    ctx->pc = 0x178064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17069));
    // 0x178068: 0x8c8e0108  lw          $t6, 0x108($a0)
    ctx->pc = 0x178068u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x17806c: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x17806cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x178070: 0x35ef8008  ori         $t7, $t7, 0x8008
    ctx->pc = 0x178070u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32776);
    // 0x178074: 0xfda60118  sd          $a2, 0x118($t5)
    ctx->pc = 0x178074u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 280), GPR_U64(ctx, 6));
    // 0x178078: 0xfdaf0110  sd          $t7, 0x110($t5)
    ctx->pc = 0x178078u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 272), GPR_U64(ctx, 15));
    // 0x17807c: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x17807cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x178080: 0xe717c  dsll32      $t6, $t6, 5
    ctx->pc = 0x178080u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 5));
    // 0x178084: 0xfda70120  sd          $a3, 0x120($t5)
    ctx->pc = 0x178084u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 288), GPR_U64(ctx, 7));
    // 0x178088: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x178088u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
    // 0x17808c: 0xfdb90138  sd          $t9, 0x138($t5)
    ctx->pc = 0x17808cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 312), GPR_U64(ctx, 25));
    // 0x178090: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x178090u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x178094: 0xfdae00e0  sd          $t6, 0xE0($t5)
    ctx->pc = 0x178094u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 224), GPR_U64(ctx, 14));
    // 0x178098: 0xfdaf0128  sd          $t7, 0x128($t5)
    ctx->pc = 0x178098u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 296), GPR_U64(ctx, 15));
    // 0x17809c: 0x9c8e0114  lwu         $t6, 0x114($a0)
    ctx->pc = 0x17809cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 4), 276)));
    // 0x1780a0: 0xfda50148  sd          $a1, 0x148($t5)
    ctx->pc = 0x1780a0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 328), GPR_U64(ctx, 5));
    // 0x1780a4: 0x1d87025  or          $t6, $t6, $t8
    ctx->pc = 0x1780a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 24));
    // 0x1780a8: 0x1c27025  or          $t6, $t6, $v0
    ctx->pc = 0x1780a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x1780ac: 0xfdae0130  sd          $t6, 0x130($t5)
    ctx->pc = 0x1780acu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 304), GPR_U64(ctx, 14));
    // 0x1780b0: 0x8c8f0104  lw          $t7, 0x104($a0)
    ctx->pc = 0x1780b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x1780b4: 0x240e000d  addiu       $t6, $zero, 0xD
    ctx->pc = 0x1780b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1780b8: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x1780b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x1780bc: 0xfdb40158  sd          $s4, 0x158($t5)
    ctx->pc = 0x1780bcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 344), GPR_U64(ctx, 20));
    // 0x1780c0: 0x1f57825  or          $t7, $t7, $s5
    ctx->pc = 0x1780c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 21));
    // 0x1780c4: 0xfda00150  sd          $zero, 0x150($t5)
    ctx->pc = 0x1780c4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 336), GPR_U64(ctx, 0));
    // 0x1780c8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1780c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1780cc: 0xfda80168  sd          $t0, 0x168($t5)
    ctx->pc = 0x1780ccu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 360), GPR_U64(ctx, 8));
    // 0x1780d0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1780d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1780d4: 0xfdb30160  sd          $s3, 0x160($t5)
    ctx->pc = 0x1780d4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 352), GPR_U64(ctx, 19));
    // 0x1780d8: 0x1fe7825  or          $t7, $t7, $fp
    ctx->pc = 0x1780d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 30));
    // 0x1780dc: 0xfda70178  sd          $a3, 0x178($t5)
    ctx->pc = 0x1780dcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 376), GPR_U64(ctx, 7));
    // 0x1780e0: 0xfdaf0140  sd          $t7, 0x140($t5)
    ctx->pc = 0x1780e0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 320), GPR_U64(ctx, 15));
    // 0x1780e4: 0xfdb20170  sd          $s2, 0x170($t5)
    ctx->pc = 0x1780e4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 368), GPR_U64(ctx, 18));
    // 0x1780e8: 0x240f42ad  addiu       $t7, $zero, 0x42AD
    ctx->pc = 0x1780e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17069));
    // 0x1780ec: 0xfda80188  sd          $t0, 0x188($t5)
    ctx->pc = 0x1780ecu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 392), GPR_U64(ctx, 8));
    // 0x1780f0: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x1780f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x1780f4: 0xfdb10180  sd          $s1, 0x180($t5)
    ctx->pc = 0x1780f4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 384), GPR_U64(ctx, 17));
    // 0x1780f8: 0x35ef8006  ori         $t7, $t7, 0x8006
    ctx->pc = 0x1780f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32774);
    // 0x1780fc: 0xfda70198  sd          $a3, 0x198($t5)
    ctx->pc = 0x1780fcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 408), GPR_U64(ctx, 7));
    // 0x178100: 0xfdaf01a0  sd          $t7, 0x1A0($t5)
    ctx->pc = 0x178100u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 416), GPR_U64(ctx, 15));
    // 0x178104: 0xfdb00190  sd          $s0, 0x190($t5)
    ctx->pc = 0x178104u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 400), GPR_U64(ctx, 16));
    // 0x178108: 0xfda601a8  sd          $a2, 0x1A8($t5)
    ctx->pc = 0x178108u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 424), GPR_U64(ctx, 6));
    // 0x17810c: 0xfda501b8  sd          $a1, 0x1B8($t5)
    ctx->pc = 0x17810cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 440), GPR_U64(ctx, 5));
    // 0x178110: 0x8c8f0104  lw          $t7, 0x104($a0)
    ctx->pc = 0x178110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x178114: 0xfdae01e8  sd          $t6, 0x1E8($t5)
    ctx->pc = 0x178114u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 488), GPR_U64(ctx, 14));
    // 0x178118: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x178118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x17811c: 0x1f57825  or          $t7, $t7, $s5
    ctx->pc = 0x17811cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 21));
    // 0x178120: 0xfdb401c8  sd          $s4, 0x1C8($t5)
    ctx->pc = 0x178120u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 456), GPR_U64(ctx, 20));
    // 0x178124: 0x240e42ad  addiu       $t6, $zero, 0x42AD
    ctx->pc = 0x178124u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 17069));
    // 0x178128: 0xfda001c0  sd          $zero, 0x1C0($t5)
    ctx->pc = 0x178128u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 448), GPR_U64(ctx, 0));
    // 0x17812c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x17812cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x178130: 0xfda801d8  sd          $t0, 0x1D8($t5)
    ctx->pc = 0x178130u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 472), GPR_U64(ctx, 8));
    // 0x178134: 0xe73bc  dsll32      $t6, $t6, 14
    ctx->pc = 0x178134u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 14));
    // 0x178138: 0xfdb301d0  sd          $s3, 0x1D0($t5)
    ctx->pc = 0x178138u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 464), GPR_U64(ctx, 19));
    // 0x17813c: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x17813cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x178140: 0xfdb201e0  sd          $s2, 0x1E0($t5)
    ctx->pc = 0x178140u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 480), GPR_U64(ctx, 18));
    // 0x178144: 0x35ce8009  ori         $t6, $t6, 0x8009
    ctx->pc = 0x178144u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32777);
    // 0x178148: 0xfda801f8  sd          $t0, 0x1F8($t5)
    ctx->pc = 0x178148u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 504), GPR_U64(ctx, 8));
    // 0x17814c: 0x1fe7825  or          $t7, $t7, $fp
    ctx->pc = 0x17814cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 30));
    // 0x178150: 0xfdae0210  sd          $t6, 0x210($t5)
    ctx->pc = 0x178150u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 528), GPR_U64(ctx, 14));
    // 0x178154: 0xfdaf01b0  sd          $t7, 0x1B0($t5)
    ctx->pc = 0x178154u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 432), GPR_U64(ctx, 15));
    // 0x178158: 0xfdb101f0  sd          $s1, 0x1F0($t5)
    ctx->pc = 0x178158u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 496), GPR_U64(ctx, 17));
    // 0x17815c: 0xfda70208  sd          $a3, 0x208($t5)
    ctx->pc = 0x17815cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 520), GPR_U64(ctx, 7));
    // 0x178160: 0xfdb00200  sd          $s0, 0x200($t5)
    ctx->pc = 0x178160u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 512), GPR_U64(ctx, 16));
    // 0x178164: 0xfda60218  sd          $a2, 0x218($t5)
    ctx->pc = 0x178164u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 536), GPR_U64(ctx, 6));
    // 0x178168: 0xfdb90228  sd          $t9, 0x228($t5)
    ctx->pc = 0x178168u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 552), GPR_U64(ctx, 25));
    // 0x17816c: 0x8c8f0110  lw          $t7, 0x110($a0)
    ctx->pc = 0x17816cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x178170: 0x1e37821  addu        $t7, $t7, $v1
    ctx->pc = 0x178170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x178174: 0xfda50238  sd          $a1, 0x238($t5)
    ctx->pc = 0x178174u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 568), GPR_U64(ctx, 5));
    // 0x178178: 0x1f87825  or          $t7, $t7, $t8
    ctx->pc = 0x178178u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 24));
    // 0x17817c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17817cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x178180: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x178180u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x178184: 0x8fab0018  lw          $t3, 0x18($sp)
    ctx->pc = 0x178184u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x178188: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x178188u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x17818c: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x17818cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x178190: 0x6b602a  slt         $t4, $v1, $t3
    ctx->pc = 0x178190u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x178194: 0xfdaf0220  sd          $t7, 0x220($t5)
    ctx->pc = 0x178194u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 544), GPR_U64(ctx, 15));
    // 0x178198: 0x240b0047  addiu       $t3, $zero, 0x47
    ctx->pc = 0x178198u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x17819c: 0x9c8e0104  lwu         $t6, 0x104($a0)
    ctx->pc = 0x17819cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x1781a0: 0x240f0042  addiu       $t7, $zero, 0x42
    ctx->pc = 0x1781a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1781a4: 0xfdaf0248  sd          $t7, 0x248($t5)
    ctx->pc = 0x1781a4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 584), GPR_U64(ctx, 15));
    // 0x1781a8: 0x1d57025  or          $t6, $t6, $s5
    ctx->pc = 0x1781a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 21));
    // 0x1781ac: 0x1de7025  or          $t6, $t6, $fp
    ctx->pc = 0x1781acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 30));
    // 0x1781b0: 0xdfaf0008  ld          $t7, 0x8($sp)
    ctx->pc = 0x1781b0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1781b4: 0xfdae0230  sd          $t6, 0x230($t5)
    ctx->pc = 0x1781b4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 560), GPR_U64(ctx, 14));
    // 0x1781b8: 0xfdaf0240  sd          $t7, 0x240($t5)
    ctx->pc = 0x1781b8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 576), GPR_U64(ctx, 15));
    // 0x1781bc: 0xfdab0258  sd          $t3, 0x258($t5)
    ctx->pc = 0x1781bcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 600), GPR_U64(ctx, 11));
    // 0x1781c0: 0xdfae0010  ld          $t6, 0x10($sp)
    ctx->pc = 0x1781c0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1781c4: 0xfdb002a0  sd          $s0, 0x2A0($t5)
    ctx->pc = 0x1781c4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 672), GPR_U64(ctx, 16));
    // 0x1781c8: 0xfdae0250  sd          $t6, 0x250($t5)
    ctx->pc = 0x1781c8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 592), GPR_U64(ctx, 14));
    // 0x1781cc: 0xfdb40268  sd          $s4, 0x268($t5)
    ctx->pc = 0x1781ccu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 616), GPR_U64(ctx, 20));
    // 0x1781d0: 0xfda00260  sd          $zero, 0x260($t5)
    ctx->pc = 0x1781d0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 608), GPR_U64(ctx, 0));
    // 0x1781d4: 0xfda80278  sd          $t0, 0x278($t5)
    ctx->pc = 0x1781d4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 632), GPR_U64(ctx, 8));
    // 0x1781d8: 0xfdb30270  sd          $s3, 0x270($t5)
    ctx->pc = 0x1781d8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 624), GPR_U64(ctx, 19));
    // 0x1781dc: 0xfda70288  sd          $a3, 0x288($t5)
    ctx->pc = 0x1781dcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 648), GPR_U64(ctx, 7));
    // 0x1781e0: 0xfdb20280  sd          $s2, 0x280($t5)
    ctx->pc = 0x1781e0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 640), GPR_U64(ctx, 18));
    // 0x1781e4: 0xfda80298  sd          $t0, 0x298($t5)
    ctx->pc = 0x1781e4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 664), GPR_U64(ctx, 8));
    // 0x1781e8: 0xfdb10290  sd          $s1, 0x290($t5)
    ctx->pc = 0x1781e8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 656), GPR_U64(ctx, 17));
    // 0x1781ec: 0x1580ff25  bnez        $t4, . + 4 + (-0xDB << 2)
    ctx->pc = 0x1781ECu;
    {
        const bool branch_taken_0x1781ec = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1781F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1781ECu;
        // 0x1781f0: 0xfda702a8  sd          $a3, 0x2A8($t5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 13), 680), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1781ec) {
            ctx->pc = 0x177E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177e84;
        }
    }
    ctx->pc = 0x1781F4u;
label_1781f4:
    // 0x1781f4: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1781f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1781f8: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1781f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1781fc: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1781fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x178200: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x178200u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x178204: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x178204u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x178208: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x178208u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17820c: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x17820cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x178210: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x178210u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x178214: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x178214u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x178218: 0x3e00008  jr          $ra
    ctx->pc = 0x178218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178218u;
        // 0x17821c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178220u;
}
