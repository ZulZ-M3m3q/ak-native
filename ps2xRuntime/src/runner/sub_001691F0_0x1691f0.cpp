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

// Function: sub_001691F0
// Address: 0x1691f0 - 0x169470
void sub_001691F0_0x1691f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001691F0_0x1691f0");
#endif

    switch (ctx->pc) {
        case 0x1692a8u: goto label_1692a8;
        case 0x1692bcu: goto label_1692bc;
        case 0x1692d8u: goto label_1692d8;
        case 0x1692e8u: goto label_1692e8;
        case 0x16933cu: goto label_16933c;
        case 0x1693a4u: goto label_1693a4;
        case 0x1693f8u: goto label_1693f8;
        case 0x169400u: goto label_169400;
        case 0x16940cu: goto label_16940c;
        case 0x169414u: goto label_169414;
        case 0x169424u: goto label_169424;
        case 0x169438u: goto label_169438;
        default: break;
    }

    ctx->pc = 0x1691f0u;

    // 0x1691f0: 0x27bdf870  addiu       $sp, $sp, -0x790
    ctx->pc = 0x1691f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965360));
    // 0x1691f4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1691f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1691f8: 0xffb00770  sd          $s0, 0x770($sp)
    ctx->pc = 0x1691f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1904), GPR_U64(ctx, 16));
    // 0x1691fc: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1691fcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x169200: 0xffb10778  sd          $s1, 0x778($sp)
    ctx->pc = 0x169200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1912), GPR_U64(ctx, 17));
    // 0x169204: 0x25aca968  addiu       $t4, $t5, -0x5698
    ctx->pc = 0x169204u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945128));
    // 0x169208: 0xffbf0780  sd          $ra, 0x780($sp)
    ctx->pc = 0x169208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1920), GPR_U64(ctx, 31));
    // 0x16920c: 0x25eea958  addiu       $t6, $t7, -0x56A8
    ctx->pc = 0x16920cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945112));
    // 0x169210: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x169210u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x169214: 0xffa00040  sd          $zero, 0x40($sp)
    ctx->pc = 0x169214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 0));
    // 0x169218: 0xddeba958  ld          $t3, -0x56A8($t7)
    ctx->pc = 0x169218u;
    SET_GPR_U64(ctx, 11, FAST_READ64(0x36A958u));
    // 0x16921c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16921cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169220: 0xdd890008  ld          $t1, 0x8($t4)
    ctx->pc = 0x169220u;
    SET_GPR_U64(ctx, 9, FAST_READ64(0x36A970u));
    // 0x169224: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x169224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169228: 0x278f9498  addiu       $t7, $gp, -0x6B68
    ctx->pc = 0x169228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939800));
    // 0x16922c: 0xddca0008  ld          $t2, 0x8($t6)
    ctx->pc = 0x16922cu;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x36A960u));
    // 0x169230: 0x8dec0004  lw          $t4, 0x4($t7)
    ctx->pc = 0x169230u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x169234: 0xddaea968  ld          $t6, -0x5698($t5)
    ctx->pc = 0x169234u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x36A968u));
    // 0x169238: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x169238u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16923c: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x16923cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x169240: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x169240u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x169244: 0xffae0010  sd          $t6, 0x10($sp)
    ctx->pc = 0x169244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 14));
    // 0x169248: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x169248u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x16924c: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x16924cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x169250: 0xffaf0030  sd          $t7, 0x30($sp)
    ctx->pc = 0x169250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 15));
    // 0x169254: 0x340d889e  ori         $t5, $zero, 0x889E
    ctx->pc = 0x169254u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34974);
    // 0x169258: 0x8f8e9498  lw          $t6, -0x6B68($gp)
    ctx->pc = 0x169258u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939800)));
    // 0x16925c: 0x1a6682b  sltu        $t5, $t5, $a2
    ctx->pc = 0x16925cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x169260: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x169260u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x169264: 0xffa90018  sd          $t1, 0x18($sp)
    ctx->pc = 0x169264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 9));
    // 0x169268: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x169268u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x16926c: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x16926cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x169270: 0x35efff10  ori         $t7, $t7, 0xFF10
    ctx->pc = 0x169270u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65296);
    // 0x169274: 0xafac004c  sw          $t4, 0x4C($sp)
    ctx->pc = 0x169274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 12));
    // 0x169278: 0xffaf0038  sd          $t7, 0x38($sp)
    ctx->pc = 0x169278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 15));
    // 0x16927c: 0x340effff  ori         $t6, $zero, 0xFFFF
    ctx->pc = 0x16927cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x169280: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x169280u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x169284: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x169284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x169288: 0x35cefff5  ori         $t6, $t6, 0xFFF5
    ctx->pc = 0x169288u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65525);
    // 0x16928c: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x16928cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x169290: 0xffae0058  sd          $t6, 0x58($sp)
    ctx->pc = 0x169290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 14));
    // 0x169294: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x169294u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x169298: 0x15a00067  bnez        $t5, . + 4 + (0x67 << 2)
    ctx->pc = 0x169298u;
    {
        const bool branch_taken_0x169298 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x16929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169298u;
        // 0x16929c: 0xffaf0050  sd          $t7, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169298) {
            ctx->pc = 0x169438u;
            goto label_169438;
        }
    }
    ctx->pc = 0x1692A0u;
    // 0x1692a0: 0xc05a3f0  jal         func_168FC0
    ctx->pc = 0x1692A0u;
    SET_GPR_U32(ctx, 31, 0x1692A8u);
    ctx->pc = 0x1692A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1692A0u;
    // 0x1692a4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168FC0u, 0x1692A0u, 0x1692A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1692A8u;
label_1692a8:
    // 0x1692a8: 0x240e001e  addiu       $t6, $zero, 0x1E
    ctx->pc = 0x1692a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1692ac: 0x3c0f002a  lui         $t7, 0x2A
    ctx->pc = 0x1692acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)42 << 16));
    // 0x1692b0: 0x4e1018  mult        $v0, $v0, $t6
    ctx->pc = 0x1692b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1692b4: 0x25ef8900  addiu       $t7, $t7, -0x7700
    ctx->pc = 0x1692b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936832));
    // 0x1692b8: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1692b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_1692bc:
    // 0x1692bc: 0x9f8f9490  lwu         $t7, -0x6B70($gp)
    ctx->pc = 0x1692bcu;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 28), 4294939792)));
    // 0x1692c0: 0x27ae0060  addiu       $t6, $sp, 0x60
    ctx->pc = 0x1692c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1692c4: 0x8f839494  lw          $v1, -0x6B6C($gp)
    ctx->pc = 0x1692c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939796)));
    // 0x1692c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1692c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1692cc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1692ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1692d0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1692d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1692d4: 0xf683c  dsll32      $t5, $t7, 0
    ctx->pc = 0x1692d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) << (32 + 0));
label_1692d8:
    // 0x1692d8: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x1692d8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1692dc: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x1692dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1692e0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1692e0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1692e4: 0xf5438  dsll        $t2, $t7, 16
    ctx->pc = 0x1692e4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) << 16);
label_1692e8:
    // 0x1692e8: 0x1867807  srav        $t7, $a2, $t4
    ctx->pc = 0x1692e8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 6), GPR_U32(ctx, 12) & 0x1F));
    // 0x1692ec: 0x804e0000  lb          $t6, 0x0($v0)
    ctx->pc = 0x1692ecu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1692f0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1692f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1692f4: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1692f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1692f8: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1692F8u;
    {
        const bool branch_taken_0x1692f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1692FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1692F8u;
        // 0x1692fc: 0x298b0008  slti        $t3, $t4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1692f8) {
            ctx->pc = 0x16931Cu;
            goto label_16931c;
        }
    }
    ctx->pc = 0x169300u;
    // 0x169300: 0x20a7825  or          $t7, $s0, $t2
    ctx->pc = 0x169300u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) | GPR_U64(ctx, 10));
    // 0x169304: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x169304u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x169308: 0xfd2f0000  sd          $t7, 0x0($t1)
    ctx->pc = 0x169308u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 15));
    // 0x16930c: 0xdfaf0050  ld          $t7, 0x50($sp)
    ctx->pc = 0x16930cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x169310: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x169310u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x169314: 0x65ef0001  daddiu      $t7, $t7, 0x1
    ctx->pc = 0x169314u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)1);
    // 0x169318: 0xffaf0050  sd          $t7, 0x50($sp)
    ctx->pc = 0x169318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 15));
label_16931c:
    // 0x16931c: 0x1560fff2  bnez        $t3, . + 4 + (-0xE << 2)
    ctx->pc = 0x16931Cu;
    {
        const bool branch_taken_0x16931c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x169320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16931Cu;
        // 0x169320: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16931c) {
            ctx->pc = 0x1692E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1692e8;
        }
    }
    ctx->pc = 0x169324u;
    // 0x169324: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x169324u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169328: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x169328u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16932c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x16932cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169330: 0xf4c38  dsll        $t1, $t7, 16
    ctx->pc = 0x169330u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 15) << 16);
    // 0x169334: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x169334u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x169338: 0x4503c  dsll32      $t2, $a0, 0
    ctx->pc = 0x169338u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) << (32 + 0));
label_16933c:
    // 0x16933c: 0x1877807  srav        $t7, $a3, $t4
    ctx->pc = 0x16933cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
    // 0x169340: 0x804e0001  lb          $t6, 0x1($v0)
    ctx->pc = 0x169340u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x169344: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x169344u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x169348: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x169348u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x16934c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x16934Cu;
    {
        const bool branch_taken_0x16934c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x169350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16934Cu;
        // 0x169350: 0x298b0007  slti        $t3, $t4, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16934c) {
            ctx->pc = 0x169370u;
            goto label_169370;
        }
    }
    ctx->pc = 0x169354u;
    // 0x169354: 0x2097825  or          $t7, $s0, $t1
    ctx->pc = 0x169354u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) | GPR_U64(ctx, 9));
    // 0x169358: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x169358u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
    // 0x16935c: 0xfd0f0000  sd          $t7, 0x0($t0)
    ctx->pc = 0x16935cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 15));
    // 0x169360: 0xdfaf0050  ld          $t7, 0x50($sp)
    ctx->pc = 0x169360u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x169364: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x169364u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x169368: 0x65ef0001  daddiu      $t7, $t7, 0x1
    ctx->pc = 0x169368u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)1);
    // 0x16936c: 0xffaf0050  sd          $t7, 0x50($sp)
    ctx->pc = 0x16936cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 15));
label_169370:
    // 0x169370: 0x1560fff2  bnez        $t3, . + 4 + (-0xE << 2)
    ctx->pc = 0x169370u;
    {
        const bool branch_taken_0x169370 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x169374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169370u;
        // 0x169374: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169370) {
            ctx->pc = 0x16933Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16933c;
        }
    }
    ctx->pc = 0x169378u;
    // 0x169378: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x169378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16937c: 0x100702d  daddu       $t6, $t0, $zero
    ctx->pc = 0x16937cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169380: 0x2610ff10  addiu       $s0, $s0, -0xF0
    ctx->pc = 0x169380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967056));
    // 0x169384: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x169384u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x169388: 0x28af000f  slti        $t7, $a1, 0xF
    ctx->pc = 0x169388u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x16938c: 0x15e0ffd2  bnez        $t7, . + 4 + (-0x2E << 2)
    ctx->pc = 0x16938Cu;
    {
        const bool branch_taken_0x16938c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x169390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16938Cu;
        // 0x169390: 0x24420002  addiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16938c) {
            ctx->pc = 0x1692D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1692d8;
        }
    }
    ctx->pc = 0x169394u;
    // 0x169394: 0x310f000f  andi        $t7, $t0, 0xF
    ctx->pc = 0x169394u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x169398: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x169398u;
    {
        const bool branch_taken_0x169398 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x169398) {
            ctx->pc = 0x16939Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169398u;
            // 0x16939c: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1693C4u;
            goto label_1693c4;
        }
    }
    ctx->pc = 0x1693A0u;
    // 0x1693a0: 0xfdc00000  sd          $zero, 0x0($t6)
    ctx->pc = 0x1693a0u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 0));
label_1693a4:
    // 0x1693a4: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x1693a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1693a8: 0x31cf000f  andi        $t7, $t6, 0xF
    ctx->pc = 0x1693a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
    // 0x1693ac: 0x0  nop
    ctx->pc = 0x1693acu;
    // NOP
    // 0x1693b0: 0x0  nop
    ctx->pc = 0x1693b0u;
    // NOP
    // 0x1693b4: 0x0  nop
    ctx->pc = 0x1693b4u;
    // NOP
    // 0x1693b8: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1693B8u;
    {
        const bool branch_taken_0x1693b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1693b8) {
            ctx->pc = 0x1693BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1693B8u;
            // 0x1693bc: 0xfdc00000  sd          $zero, 0x0($t6) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1693A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1693a4;
        }
    }
    ctx->pc = 0x1693C0u;
    // 0x1693c0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x1693c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1693c4:
    // 0x1693c4: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1693c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1693c8: 0x1d07823  subu        $t7, $t6, $s0
    ctx->pc = 0x1693c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x1693cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1693ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1693d0: 0x25ed000f  addiu       $t5, $t7, 0xF
    ctx->pc = 0x1693d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1693d4: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x1693d4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1693d8: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x1693d8u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x1693dc: 0xf7903  sra         $t7, $t7, 4
    ctx->pc = 0x1693dcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 4));
    // 0x1693e0: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1693e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1693e4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1693e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1693e8: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1693e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1693ec: 0x1e0782d  daddu       $t7, $t7, $zero
    ctx->pc = 0x1693ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1693f0: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1693F0u;
    SET_GPR_U32(ctx, 31, 0x1693F8u);
    ctx->pc = 0x1693F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1693F0u;
    // 0x1693f4: 0xffaf0020  sd          $t7, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1693F0u, 0x1693F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1693F8u;
label_1693f8:
    // 0x1693f8: 0xc079a96  jal         func_1E6A58
    ctx->pc = 0x1693F8u;
    SET_GPR_U32(ctx, 31, 0x169400u);
    ctx->pc = 0x1693FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1693F8u;
    // 0x1693fc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6A58u, 0x1693F8u, 0x169400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169400u;
label_169400:
    // 0x169400: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x169400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169404: 0xc079b62  jal         func_1E6D88
    ctx->pc = 0x169404u;
    SET_GPR_U32(ctx, 31, 0x16940Cu);
    ctx->pc = 0x169408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169404u;
    // 0x169408: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6D88u, 0x169404u, 0x16940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16940Cu;
label_16940c:
    // 0x16940c: 0xc079a96  jal         func_1E6A58
    ctx->pc = 0x16940Cu;
    SET_GPR_U32(ctx, 31, 0x169414u);
    ctx->pc = 0x169410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16940Cu;
    // 0x169410: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6A58u, 0x16940Cu, 0x169414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169414u;
label_169414:
    // 0x169414: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169418: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16941c: 0xc079c0a  jal         func_1E7028
    ctx->pc = 0x16941Cu;
    SET_GPR_U32(ctx, 31, 0x169424u);
    ctx->pc = 0x169420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16941Cu;
    // 0x169420: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7028u, 0x16941Cu, 0x169424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169424u;
label_169424:
    // 0x169424: 0xdfb00770  ld          $s0, 0x770($sp)
    ctx->pc = 0x169424u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1904)));
    // 0x169428: 0xdfb10778  ld          $s1, 0x778($sp)
    ctx->pc = 0x169428u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1912)));
    // 0x16942c: 0xdfbf0780  ld          $ra, 0x780($sp)
    ctx->pc = 0x16942cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1920)));
    // 0x169430: 0x3e00008  jr          $ra
    ctx->pc = 0x169430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169430u;
        // 0x169434: 0x27bd0790  addiu       $sp, $sp, 0x790 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1936));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169438u;
label_169438:
    // 0x169438: 0x240f00bc  addiu       $t7, $zero, 0xBC
    ctx->pc = 0x169438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x16943c: 0x67202  srl         $t6, $a2, 8
    ctx->pc = 0x16943cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x169440: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x169440u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x169444: 0x669c2  srl         $t5, $a2, 7
    ctx->pc = 0x169444u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 6), 7));
    // 0x169448: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x169448u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x16944c: 0x240c001e  addiu       $t4, $zero, 0x1E
    ctx->pc = 0x16944cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x169450: 0x30cf00ff  andi        $t7, $a2, 0xFF
    ctx->pc = 0x169450u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x169454: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x169454u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x169458: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x169458u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x16945c: 0x3c0f001e  lui         $t7, 0x1E
    ctx->pc = 0x16945cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)30 << 16));
    // 0x169460: 0x1cc7018  mult        $t6, $t6, $t4
    ctx->pc = 0x169460u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x169464: 0x25efffa4  addiu       $t7, $t7, -0x5C
    ctx->pc = 0x169464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967204));
    // 0x169468: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x169468u;
    {
        const bool branch_taken_0x169468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169468u;
        // 0x16946c: 0x1cf1021  addu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169468) {
            ctx->pc = 0x1692BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1692bc;
        }
    }
    ctx->pc = 0x169470u;
}
