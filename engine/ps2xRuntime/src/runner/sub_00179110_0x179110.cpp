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

// Function: sub_00179110
// Address: 0x179110 - 0x179290
void sub_00179110_0x179110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179110_0x179110");
#endif

    switch (ctx->pc) {
        case 0x17914cu: goto label_17914c;
        case 0x17915cu: goto label_17915c;
        case 0x17916cu: goto label_17916c;
        case 0x17917cu: goto label_17917c;
        case 0x1791a0u: goto label_1791a0;
        case 0x1791c0u: goto label_1791c0;
        case 0x1791c4u: goto label_1791c4;
        case 0x1791e0u: goto label_1791e0;
        case 0x1791fcu: goto label_1791fc;
        case 0x179200u: goto label_179200;
        case 0x17921cu: goto label_17921c;
        case 0x179238u: goto label_179238;
        case 0x17923cu: goto label_17923c;
        case 0x179258u: goto label_179258;
        case 0x179274u: goto label_179274;
        default: break;
    }

    ctx->pc = 0x179110u;

    // 0x179110: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x179110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x179114: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x179114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x179118: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x179118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17911c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17911cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x179120: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x179120u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179124: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x179124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x179128: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17912c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17912cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179130: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179134: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x179134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179138: 0x80830004  lb          $v1, 0x4($a0)
    ctx->pc = 0x179138u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x17913c: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x17913cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x179140: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x179140u;
    {
        const bool branch_taken_0x179140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179140u;
        // 0x179144: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179140) {
            ctx->pc = 0x1791C0u;
            goto label_1791c0;
        }
    }
    ctx->pc = 0x179148u;
    // 0x179148: 0x82430005  lb          $v1, 0x5($s2)
    ctx->pc = 0x179148u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
label_17914c:
    // 0x17914c: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x17914cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x179150: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x179150u;
    {
        const bool branch_taken_0x179150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179150u;
        // 0x179154: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179150) {
            ctx->pc = 0x1791FCu;
            goto label_1791fc;
        }
    }
    ctx->pc = 0x179158u;
    // 0x179158: 0x82430006  lb          $v1, 0x6($s2)
    ctx->pc = 0x179158u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
label_17915c:
    // 0x17915c: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x17915cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x179160: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x179160u;
    {
        const bool branch_taken_0x179160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179160u;
        // 0x179164: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179160) {
            ctx->pc = 0x179238u;
            goto label_179238;
        }
    }
    ctx->pc = 0x179168u;
    // 0x179168: 0x82430007  lb          $v1, 0x7($s2)
    ctx->pc = 0x179168u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
label_17916c:
    // 0x17916c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x17916cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x179170: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x179170u;
    {
        const bool branch_taken_0x179170 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x179174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179170u;
        // 0x179174: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179170) {
            ctx->pc = 0x1791B8u;
            goto label_1791b8;
        }
    }
    ctx->pc = 0x179178u;
    // 0x179178: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x179178u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17917c:
    // 0x17917c: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x17917cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x179180: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x179180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x179184: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x179184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x179188: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x179188u;
    {
        const bool branch_taken_0x179188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x179188) {
            ctx->pc = 0x1791A0u;
            goto label_1791a0;
        }
    }
    ctx->pc = 0x179190u;
    // 0x179190: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x179190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x179194: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x179194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179198: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x179198u;
    SET_GPR_U32(ctx, 31, 0x1791A0u);
    ctx->pc = 0x17919Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179198u;
    // 0x17919c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x179198u, 0x1791A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1791A0u;
label_1791a0:
    // 0x1791a0: 0x82430007  lb          $v1, 0x7($s2)
    ctx->pc = 0x1791a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x1791a4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1791a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1791a8: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x1791a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1791ac: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1791ACu;
    {
        const bool branch_taken_0x1791ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1791B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791ACu;
        // 0x1791b0: 0x26940014  addiu       $s4, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791ac) {
            ctx->pc = 0x17917Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17917c;
        }
    }
    ctx->pc = 0x1791B4u;
    // 0x1791b4: 0x0  nop
    ctx->pc = 0x1791b4u;
    // NOP
label_1791b8:
    // 0x1791b8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1791B8u;
    {
        const bool branch_taken_0x1791b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1791BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791B8u;
        // 0x1791bc: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791b8) {
            ctx->pc = 0x179274u;
            goto label_179274;
        }
    }
    ctx->pc = 0x1791C0u;
label_1791c0:
    // 0x1791c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1791c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1791c4:
    // 0x1791c4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x1791c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1791c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1791c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1791cc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1791ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1791d0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1791d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1791d4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1791d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1791d8: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x1791D8u;
    SET_GPR_U32(ctx, 31, 0x1791E0u);
    ctx->pc = 0x1791DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1791D8u;
    // 0x1791dc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x1791D8u, 0x1791E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1791E0u;
label_1791e0:
    // 0x1791e0: 0x82430004  lb          $v1, 0x4($s2)
    ctx->pc = 0x1791e0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1791e4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1791e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1791e8: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x1791e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1791ec: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1791ECu;
    {
        const bool branch_taken_0x1791ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1791F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791ECu;
        // 0x1791f0: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791ec) {
            ctx->pc = 0x1791C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1791c4;
        }
    }
    ctx->pc = 0x1791F4u;
    // 0x1791f4: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1791F4u;
    {
        const bool branch_taken_0x1791f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1791F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791F4u;
        // 0x1791f8: 0x82430005  lb          $v1, 0x5($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791f4) {
            ctx->pc = 0x17914Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17914c;
        }
    }
    ctx->pc = 0x1791FCu;
label_1791fc:
    // 0x1791fc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1791fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_179200:
    // 0x179200: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x179200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x179204: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x179204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179208: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x179208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x17920c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x17920cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x179210: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x179210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x179214: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x179214u;
    SET_GPR_U32(ctx, 31, 0x17921Cu);
    ctx->pc = 0x179218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179214u;
    // 0x179218: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x179214u, 0x17921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17921Cu;
label_17921c:
    // 0x17921c: 0x82430005  lb          $v1, 0x5($s2)
    ctx->pc = 0x17921cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x179220: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x179220u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x179224: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x179224u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x179228: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x179228u;
    {
        const bool branch_taken_0x179228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179228u;
        // 0x17922c: 0x2694001c  addiu       $s4, $s4, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179228) {
            ctx->pc = 0x179200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179200;
        }
    }
    ctx->pc = 0x179230u;
    // 0x179230: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x179230u;
    {
        const bool branch_taken_0x179230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179230u;
        // 0x179234: 0x82430006  lb          $v1, 0x6($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179230) {
            ctx->pc = 0x17915Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17915c;
        }
    }
    ctx->pc = 0x179238u;
label_179238:
    // 0x179238: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x179238u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17923c:
    // 0x17923c: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x17923cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x179240: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x179240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179244: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x179244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x179248: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x179248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x17924c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x17924cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x179250: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x179250u;
    SET_GPR_U32(ctx, 31, 0x179258u);
    ctx->pc = 0x179254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179250u;
    // 0x179254: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x179250u, 0x179258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179258u;
label_179258:
    // 0x179258: 0x82430006  lb          $v1, 0x6($s2)
    ctx->pc = 0x179258u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x17925c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x17925cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x179260: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x179260u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x179264: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x179264u;
    {
        const bool branch_taken_0x179264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179264u;
        // 0x179268: 0x26940014  addiu       $s4, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179264) {
            ctx->pc = 0x17923Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17923c;
        }
    }
    ctx->pc = 0x17926Cu;
    // 0x17926c: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x17926Cu;
    {
        const bool branch_taken_0x17926c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17926Cu;
        // 0x179270: 0x82430007  lb          $v1, 0x7($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17926c) {
            ctx->pc = 0x17916Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17916c;
        }
    }
    ctx->pc = 0x179274u;
label_179274:
    // 0x179274: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x179274u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x179278: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x179278u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17927c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17927cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179280: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x179280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179284: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179288: 0x3e00008  jr          $ra
    ctx->pc = 0x179288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179288u;
        // 0x17928c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179290u;
}
