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

// Function: sub_00302190
// Address: 0x302190 - 0x302560
void sub_00302190_0x302190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302190_0x302190");
#endif

    switch (ctx->pc) {
        case 0x3021bcu: goto label_3021bc;
        case 0x3021d4u: goto label_3021d4;
        case 0x3021e4u: goto label_3021e4;
        case 0x3021f8u: goto label_3021f8;
        case 0x302218u: goto label_302218;
        case 0x302234u: goto label_302234;
        case 0x302248u: goto label_302248;
        case 0x302258u: goto label_302258;
        case 0x302284u: goto label_302284;
        case 0x3022b0u: goto label_3022b0;
        case 0x3022d4u: goto label_3022d4;
        case 0x302308u: goto label_302308;
        case 0x302338u: goto label_302338;
        case 0x30235cu: goto label_30235c;
        case 0x302380u: goto label_302380;
        case 0x3023acu: goto label_3023ac;
        case 0x3023d0u: goto label_3023d0;
        case 0x3023e4u: goto label_3023e4;
        case 0x3023f8u: goto label_3023f8;
        case 0x30240cu: goto label_30240c;
        case 0x302414u: goto label_302414;
        case 0x302424u: goto label_302424;
        case 0x30243cu: goto label_30243c;
        case 0x302458u: goto label_302458;
        case 0x302474u: goto label_302474;
        case 0x30247cu: goto label_30247c;
        case 0x302490u: goto label_302490;
        case 0x3024a0u: goto label_3024a0;
        case 0x3024b4u: goto label_3024b4;
        case 0x3024d8u: goto label_3024d8;
        case 0x3024ecu: goto label_3024ec;
        case 0x302504u: goto label_302504;
        case 0x30251cu: goto label_30251c;
        case 0x302530u: goto label_302530;
        default: break;
    }

    ctx->pc = 0x302190u;

    // 0x302190: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x302190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x302194: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x302194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x302198: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x302198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x30219c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30219cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3021a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3021a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3021a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3021a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3021a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3021a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3021ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3021acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3021b0: 0x8cb4004c  lw          $s4, 0x4C($a1)
    ctx->pc = 0x3021b0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x3021b4: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x3021B4u;
    SET_GPR_U32(ctx, 31, 0x3021BCu);
    ctx->pc = 0x3021B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3021B4u;
    // 0x3021b8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x3021B4u, 0x3021BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3021BCu;
label_3021bc:
    // 0x3021bc: 0x8e910010  lw          $s1, 0x10($s4)
    ctx->pc = 0x3021bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3021c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3021c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3021c4: 0x27a4007f  addiu       $a0, $sp, 0x7F
    ctx->pc = 0x3021c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    // 0x3021c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3021c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3021cc: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x3021CCu;
    SET_GPR_U32(ctx, 31, 0x3021D4u);
    ctx->pc = 0x3021D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3021CCu;
    // 0x3021d0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x3021CCu, 0x3021D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3021D4u;
label_3021d4:
    // 0x3021d4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x3021d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3021d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3021d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3021dc: 0xc0c2718  jal         func_309C60
    ctx->pc = 0x3021DCu;
    SET_GPR_U32(ctx, 31, 0x3021E4u);
    ctx->pc = 0x3021E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3021DCu;
    // 0x3021e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C60u, 0x3021DCu, 0x3021E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3021E4u;
label_3021e4:
    // 0x3021e4: 0x27b00074  addiu       $s0, $sp, 0x74
    ctx->pc = 0x3021e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x3021e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3021e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3021ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3021ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3021f0: 0xc0c2718  jal         func_309C60
    ctx->pc = 0x3021F0u;
    SET_GPR_U32(ctx, 31, 0x3021F8u);
    ctx->pc = 0x3021F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3021F0u;
    // 0x3021f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C60u, 0x3021F0u, 0x3021F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3021F8u;
label_3021f8:
    // 0x3021f8: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x3021f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x3021fc: 0x2403026  xor         $a2, $s2, $zero
    ctx->pc = 0x3021fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x302200: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x302200u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302204: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302208: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x302208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30220c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30220cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x302210: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302210u;
    SET_GPR_U32(ctx, 31, 0x302218u);
    ctx->pc = 0x302214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302210u;
    // 0x302214: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302210u, 0x302218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302218u;
label_302218:
    // 0x302218: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x302218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x30221c: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x30221cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x302220: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302220u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302224: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x302224u;
    {
        const bool branch_taken_0x302224 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x302224) {
            ctx->pc = 0x30223Cu;
            goto label_30223c;
        }
    }
    ctx->pc = 0x30222Cu;
    // 0x30222c: 0xc0c2764  jal         func_309D90
    ctx->pc = 0x30222Cu;
    SET_GPR_U32(ctx, 31, 0x302234u);
    ctx->pc = 0x302230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30222Cu;
    // 0x302230: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309D90u, 0x30222Cu, 0x302234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302234u;
label_302234:
    // 0x302234: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x302234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x302238: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x302238u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_30223c:
    // 0x30223c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x30223cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302240: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302240u;
    SET_GPR_U32(ctx, 31, 0x302248u);
    ctx->pc = 0x302244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302240u;
    // 0x302244: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302240u, 0x302248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302248u;
label_302248:
    // 0x302248: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30224c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30224cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x302250: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302250u;
    SET_GPR_U32(ctx, 31, 0x302258u);
    ctx->pc = 0x302254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302250u;
    // 0x302254: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302250u, 0x302258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302258u;
label_302258:
    // 0x302258: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x302258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30225c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30225cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x302260: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302260u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302264: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x302264u;
    {
        const bool branch_taken_0x302264 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x302264) {
            ctx->pc = 0x302278u;
            goto label_302278;
        }
    }
    ctx->pc = 0x30226Cu;
    // 0x30226c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x30226cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x302270: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x302270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x302274: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302274u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_302278:
    // 0x302278: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30227c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30227Cu;
    SET_GPR_U32(ctx, 31, 0x302284u);
    ctx->pc = 0x302280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30227Cu;
    // 0x302280: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30227Cu, 0x302284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302284u;
label_302284:
    // 0x302284: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x302284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x302288: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x302288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30228c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30228cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302290: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x302290u;
    {
        const bool branch_taken_0x302290 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x302290) {
            ctx->pc = 0x3022A4u;
            goto label_3022a4;
        }
    }
    ctx->pc = 0x302298u;
    // 0x302298: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x302298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30229c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30229cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x3022a0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3022a0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3022a4:
    // 0x3022a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3022a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3022a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3022A8u;
    SET_GPR_U32(ctx, 31, 0x3022B0u);
    ctx->pc = 0x3022ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3022A8u;
    // 0x3022ac: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3022A8u, 0x3022B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3022B0u;
label_3022b0:
    // 0x3022b0: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x3022b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x3022b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3022b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3022b8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3022b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3022bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3022bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3022c0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x3022c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x3022c4: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x3022c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x3022c8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x3022c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x3022cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3022CCu;
    SET_GPR_U32(ctx, 31, 0x3022D4u);
    ctx->pc = 0x3022D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3022CCu;
    // 0x3022d0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3022CCu, 0x3022D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3022D4u;
label_3022d4:
    // 0x3022d4: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x3022d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x3022d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3022d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3022dc: 0x8e83002c  lw          $v1, 0x2C($s4)
    ctx->pc = 0x3022dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x3022e0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3022e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3022e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3022e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3022e8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x3022e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x3022ec: 0x38630005  xori        $v1, $v1, 0x5
    ctx->pc = 0x3022ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)5);
    // 0x3022f0: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x3022f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x3022f4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x3022f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3022f8: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x3022f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x3022fc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3022fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302300: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302300u;
    SET_GPR_U32(ctx, 31, 0x302308u);
    ctx->pc = 0x302304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302300u;
    // 0x302304: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302300u, 0x302308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302308u;
label_302308:
    // 0x302308: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x302308u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x30230c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x30230cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302310: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x302310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x302314: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x302314u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x302318: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x302318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x30231c: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x30231cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x302320: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x302320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x302324: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x302324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x302328: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x302328u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30232c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30232cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302330: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302330u;
    SET_GPR_U32(ctx, 31, 0x302338u);
    ctx->pc = 0x302334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302330u;
    // 0x302334: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302330u, 0x302338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302338u;
label_302338:
    // 0x302338: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x302338u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x30233c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x30233cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302340: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x302340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x302344: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x302344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x302348: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x302348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x30234c: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x30234cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x302350: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x302350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x302354: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302354u;
    SET_GPR_U32(ctx, 31, 0x30235Cu);
    ctx->pc = 0x302358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302354u;
    // 0x302358: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302354u, 0x30235Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30235Cu;
label_30235c:
    // 0x30235c: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x30235cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x302360: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302364: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x302364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x302368: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x302368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x30236c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x30236cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x302370: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x302370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x302374: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x302374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x302378: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302378u;
    SET_GPR_U32(ctx, 31, 0x302380u);
    ctx->pc = 0x30237Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302378u;
    // 0x30237c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302378u, 0x302380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302380u;
label_302380:
    // 0x302380: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x302380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x302384: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x302384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x302388: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302388u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30238c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x30238Cu;
    {
        const bool branch_taken_0x30238c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30238c) {
            ctx->pc = 0x3023A0u;
            goto label_3023a0;
        }
    }
    ctx->pc = 0x302394u;
    // 0x302394: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x302394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x302398: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x302398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x30239c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30239cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3023a0:
    // 0x3023a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3023a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3023a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3023A4u;
    SET_GPR_U32(ctx, 31, 0x3023ACu);
    ctx->pc = 0x3023A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3023A4u;
    // 0x3023a8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3023A4u, 0x3023ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3023ACu;
label_3023ac:
    // 0x3023ac: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x3023acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x3023b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3023b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3023b4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3023b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3023b8: 0x3843000c  xori        $v1, $v0, 0xC
    ctx->pc = 0x3023b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x3023bc: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x3023bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x3023c0: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x3023c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3023c4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3023c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3023c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3023C8u;
    SET_GPR_U32(ctx, 31, 0x3023D0u);
    ctx->pc = 0x3023CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3023C8u;
    // 0x3023cc: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3023C8u, 0x3023D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3023D0u;
label_3023d0:
    // 0x3023d0: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x3023d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x3023d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3023d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3023d8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3023d8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3023dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3023DCu;
    SET_GPR_U32(ctx, 31, 0x3023E4u);
    ctx->pc = 0x3023E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3023DCu;
    // 0x3023e0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3023DCu, 0x3023E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3023E4u;
label_3023e4:
    // 0x3023e4: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x3023e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x3023e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3023e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3023ec: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3023ecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3023f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3023F0u;
    SET_GPR_U32(ctx, 31, 0x3023F8u);
    ctx->pc = 0x3023F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3023F0u;
    // 0x3023f4: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3023F0u, 0x3023F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3023F8u;
label_3023f8:
    // 0x3023f8: 0x3a220005  xori        $v0, $s1, 0x5
    ctx->pc = 0x3023f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)5);
    // 0x3023fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3023fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302400: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302400u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302404: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302404u;
    SET_GPR_U32(ctx, 31, 0x30240Cu);
    ctx->pc = 0x302408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302404u;
    // 0x302408: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302404u, 0x30240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30240Cu;
label_30240c:
    // 0x30240c: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x30240Cu;
    SET_GPR_U32(ctx, 31, 0x302414u);
    ctx->pc = 0x302410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30240Cu;
    // 0x302410: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x30240Cu, 0x302414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302414u;
label_302414:
    // 0x302414: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x302414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302418: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30241c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30241Cu;
    SET_GPR_U32(ctx, 31, 0x302424u);
    ctx->pc = 0x302420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30241Cu;
    // 0x302420: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30241Cu, 0x302424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302424u;
label_302424:
    // 0x302424: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x302424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x302428: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30242c: 0x2405009e  addiu       $a1, $zero, 0x9E
    ctx->pc = 0x30242cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x302430: 0x38420014  xori        $v0, $v0, 0x14
    ctx->pc = 0x302430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)20);
    // 0x302434: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302434u;
    SET_GPR_U32(ctx, 31, 0x30243Cu);
    ctx->pc = 0x302438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302434u;
    // 0x302438: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302434u, 0x30243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30243Cu;
label_30243c:
    // 0x30243c: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x30243cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x302440: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302444: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x302444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x302448: 0x38420028  xori        $v0, $v0, 0x28
    ctx->pc = 0x302448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)40);
    // 0x30244c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30244cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302450: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302450u;
    SET_GPR_U32(ctx, 31, 0x302458u);
    ctx->pc = 0x302454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302450u;
    // 0x302454: 0x533024  and         $a2, $v0, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302450u, 0x302458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302458u;
label_302458:
    // 0x302458: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x302458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x30245c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x30245cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302460: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x302460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x302464: 0x38420029  xori        $v0, $v0, 0x29
    ctx->pc = 0x302464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)41);
    // 0x302468: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x302468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30246c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30246Cu;
    SET_GPR_U32(ctx, 31, 0x302474u);
    ctx->pc = 0x302470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30246Cu;
    // 0x302470: 0x533024  and         $a2, $v0, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30246Cu, 0x302474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302474u;
label_302474:
    // 0x302474: 0xc0bd7a0  jal         func_2F5E80
    ctx->pc = 0x302474u;
    SET_GPR_U32(ctx, 31, 0x30247Cu);
    ctx->pc = 0x2F5E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5E80u, 0x302474u, 0x30247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30247Cu;
label_30247c:
    // 0x30247c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x30247cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x302480: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x302480u;
    {
        const bool branch_taken_0x302480 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x302480) {
            ctx->pc = 0x302494u;
            goto label_302494;
        }
    }
    ctx->pc = 0x302488u;
    // 0x302488: 0xc0c4994  jal         func_312650
    ctx->pc = 0x302488u;
    SET_GPR_U32(ctx, 31, 0x302490u);
    ctx->pc = 0x30248Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302488u;
    // 0x30248c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x302488u, 0x302490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302490u;
label_302490:
    // 0x302490: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x302490u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_302494:
    // 0x302494: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302498: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302498u;
    SET_GPR_U32(ctx, 31, 0x3024A0u);
    ctx->pc = 0x30249Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302498u;
    // 0x30249c: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302498u, 0x3024A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3024A0u;
label_3024a0:
    // 0x3024a0: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x3024a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x3024a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3024a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3024a8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3024a8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3024ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3024ACu;
    SET_GPR_U32(ctx, 31, 0x3024B4u);
    ctx->pc = 0x3024B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3024ACu;
    // 0x3024b0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3024ACu, 0x3024B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3024B4u;
label_3024b4:
    // 0x3024b4: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x3024b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x3024b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3024b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3024bc: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x3024bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x3024c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3024c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3024c4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x3024c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x3024c8: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x3024c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x3024cc: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x3024ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x3024d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3024D0u;
    SET_GPR_U32(ctx, 31, 0x3024D8u);
    ctx->pc = 0x3024D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3024D0u;
    // 0x3024d4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3024D0u, 0x3024D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3024D8u;
label_3024d8:
    // 0x3024d8: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x3024d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
    // 0x3024dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3024dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3024e0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3024e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3024e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3024E4u;
    SET_GPR_U32(ctx, 31, 0x3024ECu);
    ctx->pc = 0x3024E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3024E4u;
    // 0x3024e8: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3024E4u, 0x3024ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3024ECu;
label_3024ec:
    // 0x3024ec: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x3024ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x3024f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3024f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3024f4: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x3024f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x3024f8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3024f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3024fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3024FCu;
    SET_GPR_U32(ctx, 31, 0x302504u);
    ctx->pc = 0x302500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3024FCu;
    // 0x302500: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3024FCu, 0x302504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302504u;
label_302504:
    // 0x302504: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x302504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x302508: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30250c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x30250cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x302510: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x302510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x302514: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302514u;
    SET_GPR_U32(ctx, 31, 0x30251Cu);
    ctx->pc = 0x302518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302514u;
    // 0x302518: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302514u, 0x30251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30251Cu;
label_30251c:
    // 0x30251c: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x30251cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x302520: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302524: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302524u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302528: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302528u;
    SET_GPR_U32(ctx, 31, 0x302530u);
    ctx->pc = 0x30252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302528u;
    // 0x30252c: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302528u, 0x302530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302530u;
label_302530:
    // 0x302530: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x302530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x302534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x302534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302538: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x302538u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30253c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30253cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x302540: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x302540u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x302544: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x302544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x302548: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x302548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30254c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30254cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x302550: 0x3e00008  jr          $ra
    ctx->pc = 0x302550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302550u;
        // 0x302554: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302558u;
    // 0x302558: 0x0  nop
    ctx->pc = 0x302558u;
    // NOP
    // 0x30255c: 0x0  nop
    ctx->pc = 0x30255cu;
    // NOP
    ctx->pc = 0x302560u;
}
