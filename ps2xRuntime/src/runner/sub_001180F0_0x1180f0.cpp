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

// Function: sub_001180F0
// Address: 0x1180f0 - 0x118240
void sub_001180F0_0x1180f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001180F0_0x1180f0");
#endif

    switch (ctx->pc) {
        case 0x11819cu: goto label_11819c;
        default: break;
    }

    ctx->pc = 0x1180f0u;

    // 0x1180f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1180f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1180f4: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x1180f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1180f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1180f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1180fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1180fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x118100: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x118100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x118104: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x118104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x118108: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x118108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11810c: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x11810cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x118110: 0x25f000c0  addiu       $s0, $t7, 0xC0
    ctx->pc = 0x118110u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x118114: 0x860e02ec  lh          $t6, 0x2EC($s0)
    ctx->pc = 0x118114u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x118118: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x118118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11811c: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x11811Cu;
    {
        const bool branch_taken_0x11811c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x118120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11811Cu;
        // 0x118120: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11811c) {
            ctx->pc = 0x118128u;
            goto label_118128;
        }
    }
    ctx->pc = 0x118124u;
    // 0x118124: 0xac8000b0  sw          $zero, 0xB0($a0)
    ctx->pc = 0x118124u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 0));
label_118128:
    // 0x118128: 0x8e0f0234  lw          $t7, 0x234($s0)
    ctx->pc = 0x118128u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 564)));
    // 0x11812c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x11812cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x118130: 0x8e2d00b0  lw          $t5, 0xB0($s1)
    ctx->pc = 0x118130u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x118134: 0x8e0c0140  lw          $t4, 0x140($s0)
    ctx->pc = 0x118134u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x118138: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x118138u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x11813c: 0xf702a  slt         $t6, $zero, $t7
    ctx->pc = 0x11813cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x118140: 0xe780a  movz        $t7, $zero, $t6
    ctx->pc = 0x118140u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x118144: 0x118b0004  beq         $t4, $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x118144u;
    {
        const bool branch_taken_0x118144 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 11));
        ctx->pc = 0x118148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118144u;
        // 0x118148: 0xae0f0234  sw          $t7, 0x234($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 564), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118144) {
            ctx->pc = 0x118158u;
            goto label_118158;
        }
    }
    ctx->pc = 0x11814Cu;
    // 0x11814c: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x11814cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x118150: 0x15eb0002  bne         $t7, $t3, . + 4 + (0x2 << 2)
    ctx->pc = 0x118150u;
    {
        const bool branch_taken_0x118150 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        ctx->pc = 0x118154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118150u;
        // 0x118154: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118150) {
            ctx->pc = 0x11815Cu;
            goto label_11815c;
        }
    }
    ctx->pc = 0x118158u;
label_118158:
    // 0x118158: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x118158u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11815c:
    // 0x11815c: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x11815cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x118160: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x118160u;
    {
        const bool branch_taken_0x118160 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x118164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118160u;
        // 0x118164: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118160) {
            ctx->pc = 0x1181A4u;
            goto label_1181a4;
        }
    }
    ctx->pc = 0x118168u;
    // 0x118168: 0x960602e4  lhu         $a2, 0x2E4($s0)
    ctx->pc = 0x118168u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 740)));
    // 0x11816c: 0x67c00  sll         $t7, $a2, 16
    ctx->pc = 0x11816cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x118170: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x118170u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
    // 0x118174: 0x29ef0003  slti        $t7, $t7, 0x3
    ctx->pc = 0x118174u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x118178: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x118178u;
    {
        const bool branch_taken_0x118178 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118178u;
        // 0x11817c: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118178) {
            ctx->pc = 0x1181A4u;
            goto label_1181a4;
        }
    }
    ctx->pc = 0x118180u;
    // 0x118180: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x118180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x118184: 0xa60602e4  sh          $a2, 0x2E4($s0)
    ctx->pc = 0x118184u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 740), (uint16_t)GPR_U32(ctx, 6));
    // 0x118188: 0x24846280  addiu       $a0, $a0, 0x6280
    ctx->pc = 0x118188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25216));
    // 0x11818c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x11818cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x118190: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x118190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x118194: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x118194u;
    SET_GPR_U32(ctx, 31, 0x11819Cu);
    ctx->pc = 0x118198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118194u;
    // 0x118198: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x118194u, 0x11819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11819Cu;
label_11819c:
    // 0x11819c: 0x8e0c0140  lw          $t4, 0x140($s0)
    ctx->pc = 0x11819cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x1181a0: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1181a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1181a4:
    // 0x1181a4: 0x118e0005  beq         $t4, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1181A4u;
    {
        const bool branch_taken_0x1181a4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 14));
        ctx->pc = 0x1181A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1181A4u;
        // 0x1181a8: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1181a4) {
            ctx->pc = 0x1181BCu;
            goto label_1181bc;
        }
    }
    ctx->pc = 0x1181ACu;
    // 0x1181ac: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x1181acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1181b0: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1181B0u;
    {
        const bool branch_taken_0x1181b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1181B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1181B0u;
        // 0x1181b4: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1181b0) {
            ctx->pc = 0x1181BCu;
            goto label_1181bc;
        }
    }
    ctx->pc = 0x1181B8u;
    // 0x1181b8: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1181b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1181bc:
    // 0x1181bc: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x1181bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x1181c0: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1181C0u;
    {
        const bool branch_taken_0x1181c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1181C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1181C0u;
        // 0x1181c4: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1181c0) {
            ctx->pc = 0x118200u;
            goto label_118200;
        }
    }
    ctx->pc = 0x1181C8u;
    // 0x1181c8: 0x8e2e0064  lw          $t6, 0x64($s1)
    ctx->pc = 0x1181c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x1181cc: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1181ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1181d0: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x1181d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x1181d4: 0x8dcf030c  lw          $t7, 0x30C($t6)
    ctx->pc = 0x1181d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 780)));
    // 0x1181d8: 0x29ef0003  slti        $t7, $t7, 0x3
    ctx->pc = 0x1181d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1181dc: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1181DCu;
    {
        const bool branch_taken_0x1181dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1181dc) {
            ctx->pc = 0x1181E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1181DCu;
            // 0x1181e0: 0x8e2f00b0  lw          $t7, 0xB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118204u;
            goto label_118204;
        }
    }
    ctx->pc = 0x1181E4u;
    // 0x1181e4: 0x960e02ec  lhu         $t6, 0x2EC($s0)
    ctx->pc = 0x1181e4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1181e8: 0xe7c00  sll         $t7, $t6, 16
    ctx->pc = 0x1181e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1181ec: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x1181ecu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
    // 0x1181f0: 0x29ef0003  slti        $t7, $t7, 0x3
    ctx->pc = 0x1181f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1181f4: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1181F4u;
    {
        const bool branch_taken_0x1181f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1181F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1181F4u;
        // 0x1181f8: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1181f4) {
            ctx->pc = 0x118200u;
            goto label_118200;
        }
    }
    ctx->pc = 0x1181FCu;
    // 0x1181fc: 0xa60f02ec  sh          $t7, 0x2EC($s0)
    ctx->pc = 0x1181fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 748), (uint16_t)GPR_U32(ctx, 15));
label_118200:
    // 0x118200: 0x8e2f00b0  lw          $t7, 0xB0($s1)
    ctx->pc = 0x118200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_118204:
    // 0x118204: 0x59e0000a  blezl       $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x118204u;
    {
        const bool branch_taken_0x118204 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x118204) {
            ctx->pc = 0x118208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118204u;
            // 0x118208: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x11820Cu;
    // 0x11820c: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x11820cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x118210: 0x29cf0008  slti        $t7, $t6, 0x8
    ctx->pc = 0x118210u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x118214: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x118214u;
    {
        const bool branch_taken_0x118214 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x118214) {
            ctx->pc = 0x118218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118214u;
            // 0x118218: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118230u;
            goto label_118230;
        }
    }
    ctx->pc = 0x11821Cu;
    // 0x11821c: 0x29cf000c  slti        $t7, $t6, 0xC
    ctx->pc = 0x11821cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x118220: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x118220u;
    {
        const bool branch_taken_0x118220 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x118224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118220u;
        // 0x118224: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118220) {
            ctx->pc = 0x11822Cu;
            goto label_11822c;
        }
    }
    ctx->pc = 0x118228u;
    // 0x118228: 0xa20f027d  sb          $t7, 0x27D($s0)
    ctx->pc = 0x118228u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 637), (uint8_t)GPR_U32(ctx, 15));
label_11822c:
    // 0x11822c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11822cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_118230:
    // 0x118230: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x118230u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x118234: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x118234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x118238: 0x3e00008  jr          $ra
    ctx->pc = 0x118238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118238u;
        // 0x11823c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118240u;
}
