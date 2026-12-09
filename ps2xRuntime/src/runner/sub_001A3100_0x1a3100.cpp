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

// Function: sub_001A3100
// Address: 0x1a3100 - 0x1a32d8
void sub_001A3100_0x1a3100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3100_0x1a3100");
#endif

    switch (ctx->pc) {
        case 0x1a3100u: goto label_1a3100;
        case 0x1a3104u: goto label_1a3104;
        case 0x1a3108u: goto label_1a3108;
        case 0x1a310cu: goto label_1a310c;
        case 0x1a3110u: goto label_1a3110;
        case 0x1a3114u: goto label_1a3114;
        case 0x1a3118u: goto label_1a3118;
        case 0x1a311cu: goto label_1a311c;
        case 0x1a3120u: goto label_1a3120;
        case 0x1a3124u: goto label_1a3124;
        case 0x1a3128u: goto label_1a3128;
        case 0x1a312cu: goto label_1a312c;
        case 0x1a3130u: goto label_1a3130;
        case 0x1a3134u: goto label_1a3134;
        case 0x1a3138u: goto label_1a3138;
        case 0x1a313cu: goto label_1a313c;
        case 0x1a3140u: goto label_1a3140;
        case 0x1a3144u: goto label_1a3144;
        case 0x1a3148u: goto label_1a3148;
        case 0x1a314cu: goto label_1a314c;
        case 0x1a3150u: goto label_1a3150;
        case 0x1a3154u: goto label_1a3154;
        case 0x1a3158u: goto label_1a3158;
        case 0x1a315cu: goto label_1a315c;
        case 0x1a3160u: goto label_1a3160;
        case 0x1a3164u: goto label_1a3164;
        case 0x1a3168u: goto label_1a3168;
        case 0x1a316cu: goto label_1a316c;
        case 0x1a3170u: goto label_1a3170;
        case 0x1a3174u: goto label_1a3174;
        case 0x1a3178u: goto label_1a3178;
        case 0x1a317cu: goto label_1a317c;
        case 0x1a3180u: goto label_1a3180;
        case 0x1a3184u: goto label_1a3184;
        case 0x1a3188u: goto label_1a3188;
        case 0x1a318cu: goto label_1a318c;
        case 0x1a3190u: goto label_1a3190;
        case 0x1a3194u: goto label_1a3194;
        case 0x1a3198u: goto label_1a3198;
        case 0x1a319cu: goto label_1a319c;
        case 0x1a31a0u: goto label_1a31a0;
        case 0x1a31a4u: goto label_1a31a4;
        case 0x1a31a8u: goto label_1a31a8;
        case 0x1a31acu: goto label_1a31ac;
        case 0x1a31b0u: goto label_1a31b0;
        case 0x1a31b4u: goto label_1a31b4;
        case 0x1a31b8u: goto label_1a31b8;
        case 0x1a31bcu: goto label_1a31bc;
        case 0x1a31c0u: goto label_1a31c0;
        case 0x1a31c4u: goto label_1a31c4;
        case 0x1a31c8u: goto label_1a31c8;
        case 0x1a31ccu: goto label_1a31cc;
        case 0x1a31d0u: goto label_1a31d0;
        case 0x1a31d4u: goto label_1a31d4;
        case 0x1a31d8u: goto label_1a31d8;
        case 0x1a31dcu: goto label_1a31dc;
        case 0x1a31e0u: goto label_1a31e0;
        case 0x1a31e4u: goto label_1a31e4;
        case 0x1a31e8u: goto label_1a31e8;
        case 0x1a31ecu: goto label_1a31ec;
        case 0x1a31f0u: goto label_1a31f0;
        case 0x1a31f4u: goto label_1a31f4;
        case 0x1a31f8u: goto label_1a31f8;
        case 0x1a31fcu: goto label_1a31fc;
        case 0x1a3200u: goto label_1a3200;
        case 0x1a3204u: goto label_1a3204;
        case 0x1a3208u: goto label_1a3208;
        case 0x1a320cu: goto label_1a320c;
        case 0x1a3210u: goto label_1a3210;
        case 0x1a3214u: goto label_1a3214;
        case 0x1a3218u: goto label_1a3218;
        case 0x1a321cu: goto label_1a321c;
        case 0x1a3220u: goto label_1a3220;
        case 0x1a3224u: goto label_1a3224;
        case 0x1a3228u: goto label_1a3228;
        case 0x1a322cu: goto label_1a322c;
        case 0x1a3230u: goto label_1a3230;
        case 0x1a3234u: goto label_1a3234;
        case 0x1a3238u: goto label_1a3238;
        case 0x1a323cu: goto label_1a323c;
        case 0x1a3240u: goto label_1a3240;
        case 0x1a3244u: goto label_1a3244;
        case 0x1a3248u: goto label_1a3248;
        case 0x1a324cu: goto label_1a324c;
        case 0x1a3250u: goto label_1a3250;
        case 0x1a3254u: goto label_1a3254;
        case 0x1a3258u: goto label_1a3258;
        case 0x1a325cu: goto label_1a325c;
        case 0x1a3260u: goto label_1a3260;
        case 0x1a3264u: goto label_1a3264;
        case 0x1a3268u: goto label_1a3268;
        case 0x1a326cu: goto label_1a326c;
        case 0x1a3270u: goto label_1a3270;
        case 0x1a3274u: goto label_1a3274;
        case 0x1a3278u: goto label_1a3278;
        case 0x1a327cu: goto label_1a327c;
        case 0x1a3280u: goto label_1a3280;
        case 0x1a3284u: goto label_1a3284;
        case 0x1a3288u: goto label_1a3288;
        case 0x1a328cu: goto label_1a328c;
        case 0x1a3290u: goto label_1a3290;
        case 0x1a3294u: goto label_1a3294;
        case 0x1a3298u: goto label_1a3298;
        case 0x1a329cu: goto label_1a329c;
        case 0x1a32a0u: goto label_1a32a0;
        case 0x1a32a4u: goto label_1a32a4;
        case 0x1a32a8u: goto label_1a32a8;
        case 0x1a32acu: goto label_1a32ac;
        case 0x1a32b0u: goto label_1a32b0;
        case 0x1a32b4u: goto label_1a32b4;
        case 0x1a32b8u: goto label_1a32b8;
        case 0x1a32bcu: goto label_1a32bc;
        case 0x1a32c0u: goto label_1a32c0;
        case 0x1a32c4u: goto label_1a32c4;
        case 0x1a32c8u: goto label_1a32c8;
        case 0x1a32ccu: goto label_1a32cc;
        case 0x1a32d0u: goto label_1a32d0;
        case 0x1a32d4u: goto label_1a32d4;
        default: break;
    }

    ctx->pc = 0x1a3100u;

label_1a3100:
    // 0x1a3100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a3104:
    // 0x1a3104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a3108:
    // 0x1a3108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a310c:
    // 0x1a310c: 0x806c182  j           func_1B0608
label_1a3110:
    if (ctx->pc == 0x1A3110u) {
        ctx->pc = 0x1A3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A310Cu;
        // 0x1a3110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3114u;
        goto label_1a3114;
    }
    ctx->pc = 0x1A310Cu;
    ctx->pc = 0x1A3110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A310Cu;
    // 0x1a3110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0608u;
    sub_001B0608_0x1b0608(rdram, ctx, runtime); return;
    ctx->pc = 0x1A3114u;
label_1a3114:
    // 0x1a3114: 0x0  nop
    ctx->pc = 0x1a3114u;
    // NOP
label_1a3118:
    // 0x1a3118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a311c:
    // 0x1a311c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a311cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a3120:
    // 0x1a3120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a3124:
    // 0x1a3124: 0x806c14e  j           func_1B0538
label_1a3128:
    if (ctx->pc == 0x1A3128u) {
        ctx->pc = 0x1A3128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3124u;
        // 0x1a3128: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A312Cu;
        goto label_1a312c;
    }
    ctx->pc = 0x1A3124u;
    ctx->pc = 0x1A3128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3124u;
    // 0x1a3128: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    sub_001B0538_0x1b0538(rdram, ctx, runtime); return;
    ctx->pc = 0x1A312Cu;
label_1a312c:
    // 0x1a312c: 0x0  nop
    ctx->pc = 0x1a312cu;
    // NOP
label_1a3130:
    // 0x1a3130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a3134:
    // 0x1a3134: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x1a3134u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a3138:
    // 0x1a3138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a313c:
    // 0x1a313c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a313cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1a3140:
    // 0x1a3140: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a3140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1a3144:
    // 0x1a3144: 0x8de4b80c  lw          $a0, -0x47F4($t7)
    ctx->pc = 0x1a3144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294948876)));
label_1a3148:
    // 0x1a3148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a314c:
    // 0x1a314c: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x1a314cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1a3150:
    // 0x1a3150: 0x8064644  j           func_191910
label_1a3154:
    if (ctx->pc == 0x1A3154u) {
        ctx->pc = 0x1A3154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3150u;
        // 0x1a3154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3158u;
        goto label_1a3158;
    }
    ctx->pc = 0x1A3150u;
    ctx->pc = 0x1A3154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3150u;
    // 0x1a3154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191910u, 0x1A3150u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A3158u;
label_1a3158:
    // 0x1a3158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a315c:
    // 0x1a315c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a315cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1a3160:
    // 0x1a3160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a3164:
    // 0x1a3164: 0x8de4b80c  lw          $a0, -0x47F4($t7)
    ctx->pc = 0x1a3164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294948876)));
label_1a3168:
    // 0x1a3168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a316c:
    // 0x1a316c: 0x8064648  j           func_191920
label_1a3170:
    if (ctx->pc == 0x1A3170u) {
        ctx->pc = 0x1A3170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A316Cu;
        // 0x1a3170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3174u;
        goto label_1a3174;
    }
    ctx->pc = 0x1A316Cu;
    ctx->pc = 0x1A3170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A316Cu;
    // 0x1a3170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191920u, 0x1A316Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A3174u;
label_1a3174:
    // 0x1a3174: 0x0  nop
    ctx->pc = 0x1a3174u;
    // NOP
label_1a3178:
    // 0x1a3178: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a3178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a317c:
    // 0x1a317c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a317cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1a3180:
    // 0x1a3180: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a3180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1a3184:
    // 0x1a3184: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a3184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1a3188:
    // 0x1a3188: 0xc0660b2  jal         func_1982C8
label_1a318c:
    if (ctx->pc == 0x1A318Cu) {
        ctx->pc = 0x1A318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3188u;
        // 0x1a318c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3190u;
        goto label_1a3190;
    }
    ctx->pc = 0x1A3188u;
    SET_GPR_U32(ctx, 31, 0x1A3190u);
    ctx->pc = 0x1A318Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3188u;
    // 0x1a318c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1A3188u, 0x1A3190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3190u;
label_1a3190:
    // 0x1a3190: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1a3190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a3194:
    // 0x1a3194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a3194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a3198:
    // 0x1a3198: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a3198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a319c:
    // 0x1a319c: 0x8de20060  lw          $v0, 0x60($t7)
    ctx->pc = 0x1a319cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
label_1a31a0:
    // 0x1a31a0: 0x40f809  jalr        $v0
label_1a31a4:
    if (ctx->pc == 0x1A31A4u) {
        ctx->pc = 0x1A31A8u;
        goto label_1a31a8;
    }
    ctx->pc = 0x1A31A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A31A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A31A0u, 0x1A31A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A31A8u;
label_1a31a8:
    // 0x1a31a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a31a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a31ac:
    // 0x1a31ac: 0xc06cf38  jal         func_1B3CE0
label_1a31b0:
    if (ctx->pc == 0x1A31B0u) {
        ctx->pc = 0x1A31B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A31ACu;
        // 0x1a31b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A31B4u;
        goto label_1a31b4;
    }
    ctx->pc = 0x1A31ACu;
    SET_GPR_U32(ctx, 31, 0x1A31B4u);
    ctx->pc = 0x1A31B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A31ACu;
    // 0x1a31b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3CE0u, 0x1A31ACu, 0x1A31B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A31B4u;
label_1a31b4:
    // 0x1a31b4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1a31b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1a31b8:
    // 0x1a31b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a31b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a31bc:
    // 0x1a31bc: 0x8de2005c  lw          $v0, 0x5C($t7)
    ctx->pc = 0x1a31bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
label_1a31c0:
    // 0x1a31c0: 0x40f809  jalr        $v0
label_1a31c4:
    if (ctx->pc == 0x1A31C4u) {
        ctx->pc = 0x1A31C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A31C0u;
        // 0x1a31c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A31C8u;
        goto label_1a31c8;
    }
    ctx->pc = 0x1A31C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A31C8u);
        ctx->pc = 0x1A31C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A31C0u;
        // 0x1a31c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A31C0u, 0x1A31C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A31C8u;
label_1a31c8:
    // 0x1a31c8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1a31c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a31cc:
    // 0x1a31cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a31ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a31d0:
    // 0x1a31d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a31d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1a31d4:
    // 0x1a31d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a31d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a31d8:
    // 0x1a31d8: 0x3e00008  jr          $ra
label_1a31dc:
    if (ctx->pc == 0x1A31DCu) {
        ctx->pc = 0x1A31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A31D8u;
        // 0x1a31dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A31E0u;
        goto label_1a31e0;
    }
    ctx->pc = 0x1A31D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A31D8u;
        // 0x1a31dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A31D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A31E0u;
label_1a31e0:
    // 0x1a31e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a31e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a31e4:
    // 0x1a31e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a31e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1a31e8:
    // 0x1a31e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a31e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1a31ec:
    // 0x1a31ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a31ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1a31f0:
    // 0x1a31f0: 0xc0660b2  jal         func_1982C8
label_1a31f4:
    if (ctx->pc == 0x1A31F4u) {
        ctx->pc = 0x1A31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A31F0u;
        // 0x1a31f4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A31F8u;
        goto label_1a31f8;
    }
    ctx->pc = 0x1A31F0u;
    SET_GPR_U32(ctx, 31, 0x1A31F8u);
    ctx->pc = 0x1A31F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A31F0u;
    // 0x1a31f4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1A31F0u, 0x1A31F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A31F8u;
label_1a31f8:
    // 0x1a31f8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1a31f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a31fc:
    // 0x1a31fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a31fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a3200:
    // 0x1a3200: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a3200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a3204:
    // 0x1a3204: 0x8de20060  lw          $v0, 0x60($t7)
    ctx->pc = 0x1a3204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
label_1a3208:
    // 0x1a3208: 0x40f809  jalr        $v0
label_1a320c:
    if (ctx->pc == 0x1A320Cu) {
        ctx->pc = 0x1A3210u;
        goto label_1a3210;
    }
    ctx->pc = 0x1A3208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A3210u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3208u, 0x1A3210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A3210u;
label_1a3210:
    // 0x1a3210: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a3210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a3214:
    // 0x1a3214: 0xc06cf62  jal         func_1B3D88
label_1a3218:
    if (ctx->pc == 0x1A3218u) {
        ctx->pc = 0x1A3218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3214u;
        // 0x1a3218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A321Cu;
        goto label_1a321c;
    }
    ctx->pc = 0x1A3214u;
    SET_GPR_U32(ctx, 31, 0x1A321Cu);
    ctx->pc = 0x1A3218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3214u;
    // 0x1a3218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3D88u, 0x1A3214u, 0x1A321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A321Cu;
label_1a321c:
    // 0x1a321c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1a321cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1a3220:
    // 0x1a3220: 0x8de2005c  lw          $v0, 0x5C($t7)
    ctx->pc = 0x1a3220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
label_1a3224:
    // 0x1a3224: 0x40f809  jalr        $v0
label_1a3228:
    if (ctx->pc == 0x1A3228u) {
        ctx->pc = 0x1A3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3224u;
        // 0x1a3228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A322Cu;
        goto label_1a322c;
    }
    ctx->pc = 0x1A3224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A322Cu);
        ctx->pc = 0x1A3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3224u;
        // 0x1a3228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3224u, 0x1A322Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A322Cu;
label_1a322c:
    // 0x1a322c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a322cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a3230:
    // 0x1a3230: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a3230u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1a3234:
    // 0x1a3234: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a3234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a3238:
    // 0x1a3238: 0x3e00008  jr          $ra
label_1a323c:
    if (ctx->pc == 0x1A323Cu) {
        ctx->pc = 0x1A323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3238u;
        // 0x1a323c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3240u;
        goto label_1a3240;
    }
    ctx->pc = 0x1A3238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3238u;
        // 0x1a323c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3240u;
label_1a3240:
    // 0x1a3240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a3240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a3244:
    // 0x1a3244: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1a3244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1a3248:
    // 0x1a3248: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1a3248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1a324c:
    // 0x1a324c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a324cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1a3250:
    // 0x1a3250: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a3250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a3254:
    // 0x1a3254: 0xc0660b2  jal         func_1982C8
label_1a3258:
    if (ctx->pc == 0x1A3258u) {
        ctx->pc = 0x1A3258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3254u;
        // 0x1a3258: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A325Cu;
        goto label_1a325c;
    }
    ctx->pc = 0x1A3254u;
    SET_GPR_U32(ctx, 31, 0x1A325Cu);
    ctx->pc = 0x1A3258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3254u;
    // 0x1a3258: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1A3254u, 0x1A325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A325Cu;
label_1a325c:
    // 0x1a325c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1a325cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a3260:
    // 0x1a3260: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a3260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a3264:
    // 0x1a3264: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a3268:
    // 0x1a3268: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a3268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a326c:
    // 0x1a326c: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1a326cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1a3270:
    // 0x1a3270: 0x40f809  jalr        $v0
label_1a3274:
    if (ctx->pc == 0x1A3274u) {
        ctx->pc = 0x1A3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3270u;
        // 0x1a3274: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3278u;
        goto label_1a3278;
    }
    ctx->pc = 0x1A3270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A3278u);
        ctx->pc = 0x1A3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3270u;
        // 0x1a3274: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3270u, 0x1A3278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A3278u;
label_1a3278:
    // 0x1a3278: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1a3278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1a327c:
    // 0x1a327c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1a327cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a3280:
    // 0x1a3280: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1a3280u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1a3284:
    // 0x1a3284: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a3284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a3288:
    // 0x1a3288: 0x3e00008  jr          $ra
label_1a328c:
    if (ctx->pc == 0x1A328Cu) {
        ctx->pc = 0x1A328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3288u;
        // 0x1a328c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3290u;
        goto label_1a3290;
    }
    ctx->pc = 0x1A3288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3288u;
        // 0x1a328c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3290u;
label_1a3290:
    // 0x1a3290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a3294:
    // 0x1a3294: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1a3294u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a3298:
    // 0x1a3298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a329c:
    // 0x1a329c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a329cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1a32a0:
    // 0x1a32a0: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1a32a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_1a32a4:
    // 0x1a32a4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1a32a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1a32a8:
    // 0x1a32a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a32a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a32ac:
    // 0x1a32ac: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x1a32acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
label_1a32b0:
    // 0x1a32b0: 0x80666d2  j           func_199B48
label_1a32b4:
    if (ctx->pc == 0x1A32B4u) {
        ctx->pc = 0x1A32B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A32B0u;
        // 0x1a32b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A32B8u;
        goto label_1a32b8;
    }
    ctx->pc = 0x1A32B0u;
    ctx->pc = 0x1A32B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A32B0u;
    // 0x1a32b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199B48u;
    sub_00199B48_0x199b48(rdram, ctx, runtime); return;
    ctx->pc = 0x1A32B8u;
label_1a32b8:
    // 0x1a32b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a32b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a32bc:
    // 0x1a32bc: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1a32bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_1a32c0:
    // 0x1a32c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a32c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a32c4:
    // 0x1a32c4: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x1a32c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
label_1a32c8:
    // 0x1a32c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a32c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a32cc:
    // 0x1a32cc: 0x8064460  j           func_191180
label_1a32d0:
    if (ctx->pc == 0x1A32D0u) {
        ctx->pc = 0x1A32D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A32CCu;
        // 0x1a32d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A32D4u;
        goto label_1a32d4;
    }
    ctx->pc = 0x1A32CCu;
    ctx->pc = 0x1A32D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A32CCu;
    // 0x1a32d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191180u, 0x1A32CCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A32D4u;
label_1a32d4:
    // 0x1a32d4: 0x0  nop
    ctx->pc = 0x1a32d4u;
    // NOP
    ctx->pc = 0x1a32d8u;
}
