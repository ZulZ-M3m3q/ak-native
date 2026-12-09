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

// Function: sub_001C4178
// Address: 0x1c4178 - 0x1c42d8
void sub_001C4178_0x1c4178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4178_0x1c4178");
#endif

    switch (ctx->pc) {
        case 0x1c4178u: goto label_1c4178;
        case 0x1c417cu: goto label_1c417c;
        case 0x1c4180u: goto label_1c4180;
        case 0x1c4184u: goto label_1c4184;
        case 0x1c4188u: goto label_1c4188;
        case 0x1c418cu: goto label_1c418c;
        case 0x1c4190u: goto label_1c4190;
        case 0x1c4194u: goto label_1c4194;
        case 0x1c4198u: goto label_1c4198;
        case 0x1c419cu: goto label_1c419c;
        case 0x1c41a0u: goto label_1c41a0;
        case 0x1c41a4u: goto label_1c41a4;
        case 0x1c41a8u: goto label_1c41a8;
        case 0x1c41acu: goto label_1c41ac;
        case 0x1c41b0u: goto label_1c41b0;
        case 0x1c41b4u: goto label_1c41b4;
        case 0x1c41b8u: goto label_1c41b8;
        case 0x1c41bcu: goto label_1c41bc;
        case 0x1c41c0u: goto label_1c41c0;
        case 0x1c41c4u: goto label_1c41c4;
        case 0x1c41c8u: goto label_1c41c8;
        case 0x1c41ccu: goto label_1c41cc;
        case 0x1c41d0u: goto label_1c41d0;
        case 0x1c41d4u: goto label_1c41d4;
        case 0x1c41d8u: goto label_1c41d8;
        case 0x1c41dcu: goto label_1c41dc;
        case 0x1c41e0u: goto label_1c41e0;
        case 0x1c41e4u: goto label_1c41e4;
        case 0x1c41e8u: goto label_1c41e8;
        case 0x1c41ecu: goto label_1c41ec;
        case 0x1c41f0u: goto label_1c41f0;
        case 0x1c41f4u: goto label_1c41f4;
        case 0x1c41f8u: goto label_1c41f8;
        case 0x1c41fcu: goto label_1c41fc;
        case 0x1c4200u: goto label_1c4200;
        case 0x1c4204u: goto label_1c4204;
        case 0x1c4208u: goto label_1c4208;
        case 0x1c420cu: goto label_1c420c;
        case 0x1c4210u: goto label_1c4210;
        case 0x1c4214u: goto label_1c4214;
        case 0x1c4218u: goto label_1c4218;
        case 0x1c421cu: goto label_1c421c;
        case 0x1c4220u: goto label_1c4220;
        case 0x1c4224u: goto label_1c4224;
        case 0x1c4228u: goto label_1c4228;
        case 0x1c422cu: goto label_1c422c;
        case 0x1c4230u: goto label_1c4230;
        case 0x1c4234u: goto label_1c4234;
        case 0x1c4238u: goto label_1c4238;
        case 0x1c423cu: goto label_1c423c;
        case 0x1c4240u: goto label_1c4240;
        case 0x1c4244u: goto label_1c4244;
        case 0x1c4248u: goto label_1c4248;
        case 0x1c424cu: goto label_1c424c;
        case 0x1c4250u: goto label_1c4250;
        case 0x1c4254u: goto label_1c4254;
        case 0x1c4258u: goto label_1c4258;
        case 0x1c425cu: goto label_1c425c;
        case 0x1c4260u: goto label_1c4260;
        case 0x1c4264u: goto label_1c4264;
        case 0x1c4268u: goto label_1c4268;
        case 0x1c426cu: goto label_1c426c;
        case 0x1c4270u: goto label_1c4270;
        case 0x1c4274u: goto label_1c4274;
        case 0x1c4278u: goto label_1c4278;
        case 0x1c427cu: goto label_1c427c;
        case 0x1c4280u: goto label_1c4280;
        case 0x1c4284u: goto label_1c4284;
        case 0x1c4288u: goto label_1c4288;
        case 0x1c428cu: goto label_1c428c;
        case 0x1c4290u: goto label_1c4290;
        case 0x1c4294u: goto label_1c4294;
        case 0x1c4298u: goto label_1c4298;
        case 0x1c429cu: goto label_1c429c;
        case 0x1c42a0u: goto label_1c42a0;
        case 0x1c42a4u: goto label_1c42a4;
        case 0x1c42a8u: goto label_1c42a8;
        case 0x1c42acu: goto label_1c42ac;
        case 0x1c42b0u: goto label_1c42b0;
        case 0x1c42b4u: goto label_1c42b4;
        case 0x1c42b8u: goto label_1c42b8;
        case 0x1c42bcu: goto label_1c42bc;
        case 0x1c42c0u: goto label_1c42c0;
        case 0x1c42c4u: goto label_1c42c4;
        case 0x1c42c8u: goto label_1c42c8;
        case 0x1c42ccu: goto label_1c42cc;
        case 0x1c42d0u: goto label_1c42d0;
        case 0x1c42d4u: goto label_1c42d4;
        default: break;
    }

    ctx->pc = 0x1c4178u;

label_1c4178:
    // 0x1c4178: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c4178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1c417c:
    // 0x1c417c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c417cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1c4180:
    // 0x1c4180: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c4180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1c4184:
    // 0x1c4184: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c4184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1c4188:
    // 0x1c4188: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1c4188u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c418c:
    // 0x1c418c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1c418cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_1c4190:
    // 0x1c4190: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1c4190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c4194:
    // 0x1c4194: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1c4194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_1c4198:
    // 0x1c4198: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1c4198u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1c419c:
    // 0x1c419c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c419cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1c41a0:
    // 0x1c41a0: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x1c41a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1c41a4:
    // 0x1c41a4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c41a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1c41a8:
    // 0x1c41a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c41a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c41ac:
    // 0x1c41ac: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x1c41acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1c41b0:
    // 0x1c41b0: 0xc070f98  jal         func_1C3E60
label_1c41b4:
    if (ctx->pc == 0x1C41B4u) {
        ctx->pc = 0x1C41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41B0u;
        // 0x1c41b4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C41B8u;
        goto label_1c41b8;
    }
    ctx->pc = 0x1C41B0u;
    SET_GPR_U32(ctx, 31, 0x1C41B8u);
    ctx->pc = 0x1C41B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C41B0u;
    // 0x1c41b4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E60u, 0x1C41B0u, 0x1C41B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C41B8u;
label_1c41b8:
    // 0x1c41b8: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c41b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_1c41bc:
    // 0x1c41bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c41bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c41c0:
    // 0x1c41c0: 0x25ce4580  addiu       $t6, $t6, 0x4580
    ctx->pc = 0x1c41c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
label_1c41c4:
    // 0x1c41c4: 0x8dcf00d4  lw          $t7, 0xD4($t6)
    ctx->pc = 0x1c41c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 212)));
label_1c41c8:
    // 0x1c41c8: 0x35ef0040  ori         $t7, $t7, 0x40
    ctx->pc = 0x1c41c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
label_1c41cc:
    // 0x1c41cc: 0xc0660b2  jal         func_1982C8
label_1c41d0:
    if (ctx->pc == 0x1C41D0u) {
        ctx->pc = 0x1C41D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41CCu;
        // 0x1c41d0: 0xadcf00d4  sw          $t7, 0xD4($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 212), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C41D4u;
        goto label_1c41d4;
    }
    ctx->pc = 0x1C41CCu;
    SET_GPR_U32(ctx, 31, 0x1C41D4u);
    ctx->pc = 0x1C41D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C41CCu;
    // 0x1c41d0: 0xadcf00d4  sw          $t7, 0xD4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 212), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1C41CCu, 0x1C41D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C41D4u;
label_1c41d4:
    // 0x1c41d4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1c41d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c41d8:
    // 0x1c41d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c41d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c41dc:
    // 0x1c41dc: 0x8e4500e8  lw          $a1, 0xE8($s2)
    ctx->pc = 0x1c41dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 232)));
label_1c41e0:
    // 0x1c41e0: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1c41e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1c41e4:
    // 0x1c41e4: 0x40f809  jalr        $v0
label_1c41e8:
    if (ctx->pc == 0x1C41E8u) {
        ctx->pc = 0x1C41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41E4u;
        // 0x1c41e8: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C41ECu;
        goto label_1c41ec;
    }
    ctx->pc = 0x1C41E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C41ECu);
        ctx->pc = 0x1C41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41E4u;
        // 0x1c41e8: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C41E4u, 0x1C41ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C41ECu;
label_1c41ec:
    // 0x1c41ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c41ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c41f0:
    // 0x1c41f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c41f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c41f4:
    // 0x1c41f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c41f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c41f8:
    // 0x1c41f8: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x1c41f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_1c41fc:
    // 0x1c41fc: 0xc070fbe  jal         func_1C3EF8
label_1c4200:
    if (ctx->pc == 0x1C4200u) {
        ctx->pc = 0x1C4200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41FCu;
        // 0x1c4200: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4204u;
        goto label_1c4204;
    }
    ctx->pc = 0x1C41FCu;
    SET_GPR_U32(ctx, 31, 0x1C4204u);
    ctx->pc = 0x1C4200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C41FCu;
    // 0x1c4200: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EF8u, 0x1C41FCu, 0x1C4204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4204u;
label_1c4204:
    // 0x1c4204: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c4204u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
label_1c4208:
    // 0x1c4208: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c4208u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
label_1c420c:
    // 0x1c420c: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1c420cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
label_1c4210:
    // 0x1c4210: 0x25ced388  addiu       $t6, $t6, -0x2C78
    ctx->pc = 0x1c4210u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955912));
label_1c4214:
    // 0x1c4214: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1c4214u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c4218:
    // 0x1c4218: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1c4218u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
label_1c421c:
    // 0x1c421c: 0x3c0f1400  lui         $t7, 0x1400
    ctx->pc = 0x1c421cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)5120 << 16));
label_1c4220:
    // 0x1c4220: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1c4220u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
label_1c4224:
    // 0x1c4224: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c4224u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1c4228:
    // 0x1c4228: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c4228u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1c422c:
    // 0x1c422c: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1c422cu;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
label_1c4230:
    // 0x1c4230: 0x7c4d0000  sq          $t5, 0x0($v0)
    ctx->pc = 0x1c4230u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 13));
label_1c4234:
    // 0x1c4234: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x1c4234u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1c4238:
    // 0x1c4238: 0x3c0c0fff  lui         $t4, 0xFFF
    ctx->pc = 0x1c4238u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4095 << 16));
label_1c423c:
    // 0x1c423c: 0x962a0014  lhu         $t2, 0x14($s1)
    ctx->pc = 0x1c423cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_1c4240:
    // 0x1c4240: 0x3c0ef000  lui         $t6, 0xF000
    ctx->pc = 0x1c4240u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61440 << 16));
label_1c4244:
    // 0x1c4244: 0x1ae7025  or          $t6, $t5, $t6
    ctx->pc = 0x1c4244u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
label_1c4248:
    // 0x1c4248: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1c4248u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
label_1c424c:
    // 0x1c424c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1c424cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_1c4250:
    // 0x1c4250: 0x1ac6024  and         $t4, $t5, $t4
    ctx->pc = 0x1c4250u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
label_1c4254:
    // 0x1c4254: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c4254u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1c4258:
    // 0x1c4258: 0x3c0b7000  lui         $t3, 0x7000
    ctx->pc = 0x1c4258u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28672 << 16));
label_1c425c:
    // 0x1c425c: 0x14f5025  or          $t2, $t2, $t7
    ctx->pc = 0x1c425cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
label_1c4260:
    // 0x1c4260: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1c4260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_1c4264:
    // 0x1c4264: 0x14e7025  or          $t6, $t2, $t6
    ctx->pc = 0x1c4264u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) | GPR_U64(ctx, 14));
label_1c4268:
    // 0x1c4268: 0x1ab6824  and         $t5, $t5, $t3
    ctx->pc = 0x1c4268u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 11));
label_1c426c:
    // 0x1c426c: 0x11ab0002  beq         $t5, $t3, . + 4 + (0x2 << 2)
label_1c4270:
    if (ctx->pc == 0x1C4270u) {
        ctx->pc = 0x1C4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C426Cu;
        // 0x1c4270: 0xc603c  dsll32      $t4, $t4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4274u;
        goto label_1c4274;
    }
    ctx->pc = 0x1C426Cu;
    {
        const bool branch_taken_0x1c426c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 11));
        ctx->pc = 0x1C4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C426Cu;
        // 0x1c4270: 0xc603c  dsll32      $t4, $t4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c426c) {
            ctx->pc = 0x1C4278u;
            goto label_1c4278;
        }
    }
    ctx->pc = 0x1C4274u;
label_1c4274:
    // 0x1c4274: 0x14c7025  or          $t6, $t2, $t4
    ctx->pc = 0x1c4274u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
label_1c4278:
    // 0x1c4278: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c4278u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c427c:
    // 0x1c427c: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1c427cu;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1c4280:
    // 0x1c4280: 0x7c4e0000  sq          $t6, 0x0($v0)
    ctx->pc = 0x1c4280u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 14));
label_1c4284:
    // 0x1c4284: 0x3c0e6000  lui         $t6, 0x6000
    ctx->pc = 0x1c4284u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24576 << 16));
label_1c4288:
    // 0x1c4288: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1c4288u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1c428c:
    // 0x1c428c: 0x7c4e0010  sq          $t6, 0x10($v0)
    ctx->pc = 0x1c428cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 14));
label_1c4290:
    // 0x1c4290: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x1c4290u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_1c4294:
    // 0x1c4294: 0x8e4900e4  lw          $t1, 0xE4($s2)
    ctx->pc = 0x1c4294u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
label_1c4298:
    // 0x1c4298: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1c4298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c429c:
    // 0x1c429c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c429cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c42a0:
    // 0x1c42a0: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1c42a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1c42a4:
    // 0x1c42a4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1c42a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c42a8:
    // 0x1c42a8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1c42a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c42ac:
    // 0x1c42ac: 0xc070ff4  jal         func_1C3FD0
label_1c42b0:
    if (ctx->pc == 0x1C42B0u) {
        ctx->pc = 0x1C42B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C42ACu;
        // 0x1c42b0: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C42B4u;
        goto label_1c42b4;
    }
    ctx->pc = 0x1C42ACu;
    SET_GPR_U32(ctx, 31, 0x1C42B4u);
    ctx->pc = 0x1C42B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C42ACu;
    // 0x1c42b0: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3FD0u, 0x1C42ACu, 0x1C42B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C42B4u;
label_1c42b4:
    // 0x1c42b4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c42b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c42b8:
    // 0x1c42b8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c42b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c42bc:
    // 0x1c42bc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c42bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c42c0:
    // 0x1c42c0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c42c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c42c4:
    // 0x1c42c4: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c42c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1c42c8:
    // 0x1c42c8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c42c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1c42cc:
    // 0x1c42cc: 0x3e00008  jr          $ra
label_1c42d0:
    if (ctx->pc == 0x1C42D0u) {
        ctx->pc = 0x1C42D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C42CCu;
        // 0x1c42d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C42D4u;
        goto label_1c42d4;
    }
    ctx->pc = 0x1C42CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C42D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C42CCu;
        // 0x1c42d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C42CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C42D4u;
label_1c42d4:
    // 0x1c42d4: 0x0  nop
    ctx->pc = 0x1c42d4u;
    // NOP
    ctx->pc = 0x1c42d8u;
}
