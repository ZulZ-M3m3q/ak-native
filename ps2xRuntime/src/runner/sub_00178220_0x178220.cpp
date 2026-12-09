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

// Function: sub_00178220
// Address: 0x178220 - 0x178570
void sub_00178220_0x178220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178220_0x178220");
#endif

    switch (ctx->pc) {
        case 0x178280u: goto label_178280;
        case 0x1782acu: goto label_1782ac;
        case 0x178364u: goto label_178364;
        case 0x178414u: goto label_178414;
        case 0x1784c8u: goto label_1784c8;
        default: break;
    }

    ctx->pc = 0x178220u;

    // 0x178220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x178220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x178224: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x178224u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x178228: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x178228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17822c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x17822cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x178230: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x178230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x178234: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x178234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x178238: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x178238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x17823c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x17823cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x178240: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x178240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x178244: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x178244u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178248: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x178248u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x17824c: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x17824cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178250: 0x8cad00d0  lw          $t5, 0xD0($a1)
    ctx->pc = 0x178250u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 208)));
    // 0x178254: 0x8c8900e0  lw          $t1, 0xE0($a0)
    ctx->pc = 0x178254u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x178258: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x178258u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x17825c: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x17825cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x178260: 0x252a0100  addiu       $t2, $t1, 0x100
    ctx->pc = 0x178260u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 256));
    // 0x178264: 0xfdaf0028  sd          $t7, 0x28($t5)
    ctx->pc = 0x178264u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 15));
    // 0x178268: 0x252b0200  addiu       $t3, $t1, 0x200
    ctx->pc = 0x178268u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 512));
    // 0x17826c: 0x25ac0060  addiu       $t4, $t5, 0x60
    ctx->pc = 0x17826cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 96));
    // 0x178270: 0x9c8f0108  lwu         $t7, 0x108($a0)
    ctx->pc = 0x178270u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x178274: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x178274u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x178278: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x178278u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x17827c: 0xfdaf0020  sd          $t7, 0x20($t5)
    ctx->pc = 0x17827cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 15));
label_178280:
    // 0x178280: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x178280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x178284: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x178284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178288: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x178288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17828c: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x17828cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178290: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x178290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178294: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x178294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178298: 0x320382d  daddu       $a3, $t9, $zero
    ctx->pc = 0x178298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17829c: 0x27240004  addiu       $a0, $t9, 0x4
    ctx->pc = 0x17829cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x1782a0: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x1782a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1782a4: 0x31ffc  dsll32      $v1, $v1, 31
    ctx->pc = 0x1782a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 31));
    // 0x1782a8: 0x52ff8  dsll        $a1, $a1, 31
    ctx->pc = 0x1782a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 31);
label_1782ac:
    // 0x1782ac: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x1782acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1782b0: 0xfcc20008  sd          $v0, 0x8($a2)
    ctx->pc = 0x1782b0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 2));
    // 0x1782b4: 0x1f24821  addu        $t1, $t7, $s2
    ctx->pc = 0x1782b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1782b8: 0x1f04021  addu        $t0, $t7, $s0
    ctx->pc = 0x1782b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1782bc: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1782bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1782c0: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x1782c0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1782c4: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x1782c4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1782c8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1782c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1782cc: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1782ccu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1782d0: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1782d0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1782d4: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x1782d4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1782d8: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x1782d8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x1782dc: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x1782dcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1782e0: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x1782e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x1782e4: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x1782e4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1782e8: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x1782e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x1782ec: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x1782ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1782f0: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x1782f0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x1782f4: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x1782f4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x1782f8: 0x1e37825  or          $t7, $t7, $v1
    ctx->pc = 0x1782f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x1782fc: 0x1c57025  or          $t6, $t6, $a1
    ctx->pc = 0x1782fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
    // 0x178300: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x178300u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x178304: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x178304u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x178308: 0xe4682a  slt         $t5, $a3, $a0
    ctx->pc = 0x178308u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x17830c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x17830cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x178310: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x178310u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x178314: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x178314u;
    {
        const bool branch_taken_0x178314 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x178318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178314u;
        // 0x178318: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178314) {
            ctx->pc = 0x1782ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1782ac;
        }
    }
    ctx->pc = 0x17831Cu;
    // 0x17831c: 0x272d0008  addiu       $t5, $t9, 0x8
    ctx->pc = 0x17831cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 25), 8));
    // 0x178320: 0x2725000c  addiu       $a1, $t9, 0xC
    ctx->pc = 0x178320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 25), 12));
    // 0x178324: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x178324u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178328: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x178328u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17832c: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x17832cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178330: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x178330u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178334: 0x1a5782a  slt         $t7, $t5, $a1
    ctx->pc = 0x178334u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x178338: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x178338u;
    {
        const bool branch_taken_0x178338 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178338u;
        // 0x17833c: 0x1a0c02d  daddu       $t8, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178338) {
            ctx->pc = 0x1783E4u;
            goto label_1783e4;
        }
    }
    ctx->pc = 0x178340u;
    // 0x178340: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x178340u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178344: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x178344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x178348: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x178348u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17834c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17834cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178350: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x178350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178354: 0x1a0382d  daddu       $a3, $t5, $zero
    ctx->pc = 0x178354u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178358: 0x24100054  addiu       $s0, $zero, 0x54
    ctx->pc = 0x178358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x17835c: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x17835cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x178360: 0x31ff8  dsll        $v1, $v1, 31
    ctx->pc = 0x178360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 31);
label_178364:
    // 0x178364: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x178364u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x178368: 0xfcd00008  sd          $s0, 0x8($a2)
    ctx->pc = 0x178368u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 16));
    // 0x17836c: 0x1f34821  addu        $t1, $t7, $s3
    ctx->pc = 0x17836cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x178370: 0x1f14021  addu        $t0, $t7, $s1
    ctx->pc = 0x178370u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x178374: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x178374u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x178378: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x178378u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x17837c: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x17837cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x178380: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x178380u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x178384: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x178384u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x178388: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x178388u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x17838c: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x17838cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x178390: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x178390u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x178394: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x178394u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x178398: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x178398u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x17839c: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x17839cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1783a0: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x1783a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x1783a4: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x1783a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1783a8: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x1783a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x1783ac: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x1783acu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x1783b0: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x1783b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x1783b4: 0x1c37025  or          $t6, $t6, $v1
    ctx->pc = 0x1783b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 3));
    // 0x1783b8: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1783b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1783bc: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x1783bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x1783c0: 0xe5682a  slt         $t5, $a3, $a1
    ctx->pc = 0x1783c0u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1783c4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1783c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1783c8: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x1783c8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x1783cc: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1783CCu;
    {
        const bool branch_taken_0x1783cc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1783D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1783CCu;
        // 0x1783d0: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1783cc) {
            ctx->pc = 0x178364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178364;
        }
    }
    ctx->pc = 0x1783D4u;
    // 0x1783d4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1783d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1783d8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x1783d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1783dc: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x1783dcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1783e0: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x1783e0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1783e4:
    // 0x1783e4: 0x98782a  slt         $t7, $a0, $t8
    ctx->pc = 0x1783e4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x1783e8: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x1783E8u;
    {
        const bool branch_taken_0x1783e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1783ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1783E8u;
        // 0x1783ec: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1783e8) {
            ctx->pc = 0x178494u;
            goto label_178494;
        }
    }
    ctx->pc = 0x1783F0u;
    // 0x1783f0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1783f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1783f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1783f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1783f8: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x1783f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1783fc: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x1783fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178400: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x178400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178404: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x178404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178408: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x178408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x17840c: 0x31ffc  dsll32      $v1, $v1, 31
    ctx->pc = 0x17840cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 31));
    // 0x178410: 0x427f8  dsll        $a0, $a0, 31
    ctx->pc = 0x178410u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 31);
label_178414:
    // 0x178414: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x178414u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x178418: 0xfcc20008  sd          $v0, 0x8($a2)
    ctx->pc = 0x178418u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 2));
    // 0x17841c: 0x1f24821  addu        $t1, $t7, $s2
    ctx->pc = 0x17841cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x178420: 0x1f04021  addu        $t0, $t7, $s0
    ctx->pc = 0x178420u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x178424: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x178424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x178428: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x178428u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x17842c: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x17842cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x178430: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x178430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x178434: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x178434u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x178438: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x178438u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x17843c: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x17843cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x178440: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x178440u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x178444: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x178444u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x178448: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x178448u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x17844c: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x17844cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x178450: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x178450u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x178454: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x178454u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x178458: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x178458u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x17845c: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x17845cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x178460: 0x1e37825  or          $t7, $t7, $v1
    ctx->pc = 0x178460u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x178464: 0x1c47025  or          $t6, $t6, $a0
    ctx->pc = 0x178464u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 4));
    // 0x178468: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x178468u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x17846c: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x17846cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x178470: 0xf8682a  slt         $t5, $a3, $t8
    ctx->pc = 0x178470u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x178474: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x178474u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x178478: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x178478u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x17847c: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x17847Cu;
    {
        const bool branch_taken_0x17847c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x178480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17847Cu;
        // 0x178480: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17847c) {
            ctx->pc = 0x178414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178414;
        }
    }
    ctx->pc = 0x178484u;
    // 0x178484: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x178484u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178488: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x178488u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17848c: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x17848cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178490: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x178490u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_178494:
    // 0x178494: 0x27270010  addiu       $a3, $t9, 0x10
    ctx->pc = 0x178494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 25), 16));
    // 0x178498: 0xa7782a  slt         $t7, $a1, $a3
    ctx->pc = 0x178498u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x17849c: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x17849Cu;
    {
        const bool branch_taken_0x17849c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1784A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17849Cu;
        // 0x1784a0: 0x160902d  daddu       $s2, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17849c) {
            ctx->pc = 0x178548u;
            goto label_178548;
        }
    }
    ctx->pc = 0x1784A4u;
    // 0x1784a4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1784a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1784a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1784a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1784ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1784acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1784b0: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x1784b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1784b4: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x1784b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1784b8: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x1784b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1784bc: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x1784bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1784c0: 0x31ffc  dsll32      $v1, $v1, 31
    ctx->pc = 0x1784c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 31));
    // 0x1784c4: 0x427f8  dsll        $a0, $a0, 31
    ctx->pc = 0x1784c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 31);
label_1784c8:
    // 0x1784c8: 0x67840  sll         $t7, $a2, 1
    ctx->pc = 0x1784c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1784cc: 0xfca20008  sd          $v0, 0x8($a1)
    ctx->pc = 0x1784ccu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 2));
    // 0x1784d0: 0x1f24821  addu        $t1, $t7, $s2
    ctx->pc = 0x1784d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1784d4: 0x1f04021  addu        $t0, $t7, $s0
    ctx->pc = 0x1784d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1784d8: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1784d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1784dc: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x1784dcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1784e0: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x1784e0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1784e4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1784e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1784e8: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1784e8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1784ec: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1784ecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1784f0: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x1784f0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1784f4: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x1784f4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x1784f8: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x1784f8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1784fc: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x1784fcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x178500: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x178500u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x178504: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x178504u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x178508: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x178508u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x17850c: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x17850cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x178510: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x178510u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x178514: 0x1e37825  or          $t7, $t7, $v1
    ctx->pc = 0x178514u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x178518: 0x1c47025  or          $t6, $t6, $a0
    ctx->pc = 0x178518u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 4));
    // 0x17851c: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x17851cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x178520: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x178520u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x178524: 0xc7682a  slt         $t5, $a2, $a3
    ctx->pc = 0x178524u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x178528: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x178528u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x17852c: 0xfcaf0000  sd          $t7, 0x0($a1)
    ctx->pc = 0x17852cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 15));
    // 0x178530: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x178530u;
    {
        const bool branch_taken_0x178530 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x178534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178530u;
        // 0x178534: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178530) {
            ctx->pc = 0x1784C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1784c8;
        }
    }
    ctx->pc = 0x178538u;
    // 0x178538: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x178538u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17853c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x17853cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178540: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x178540u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178544: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x178544u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_178548:
    // 0x178548: 0x28ef0080  slti        $t7, $a3, 0x80
    ctx->pc = 0x178548u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x17854c: 0x15e0ff4c  bnez        $t7, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x17854Cu;
    {
        const bool branch_taken_0x17854c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x178550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17854Cu;
        // 0x178550: 0xe0c82d  daddu       $t9, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17854c) {
            ctx->pc = 0x178280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178280;
        }
    }
    ctx->pc = 0x178554u;
    // 0x178554: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x178554u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178558: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x178558u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17855c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x17855cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178560: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x178560u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x178564: 0x3e00008  jr          $ra
    ctx->pc = 0x178564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178564u;
        // 0x178568: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17856Cu;
    // 0x17856c: 0x0  nop
    ctx->pc = 0x17856cu;
    // NOP
    ctx->pc = 0x178570u;
}
