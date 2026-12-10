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

// Function: sub_001C8110
// Address: 0x1c8110 - 0x1c8490
void sub_001C8110_0x1c8110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8110_0x1c8110");
#endif

    switch (ctx->pc) {
        case 0x1c8158u: goto label_1c8158;
        case 0x1c816cu: goto label_1c816c;
        case 0x1c8180u: goto label_1c8180;
        case 0x1c81a0u: goto label_1c81a0;
        case 0x1c8224u: goto label_1c8224;
        case 0x1c8238u: goto label_1c8238;
        case 0x1c8248u: goto label_1c8248;
        case 0x1c8260u: goto label_1c8260;
        case 0x1c8274u: goto label_1c8274;
        case 0x1c82b0u: goto label_1c82b0;
        case 0x1c82c8u: goto label_1c82c8;
        case 0x1c82e8u: goto label_1c82e8;
        case 0x1c830cu: goto label_1c830c;
        case 0x1c8330u: goto label_1c8330;
        case 0x1c8360u: goto label_1c8360;
        case 0x1c8394u: goto label_1c8394;
        case 0x1c83d0u: goto label_1c83d0;
        case 0x1c8430u: goto label_1c8430;
        case 0x1c8440u: goto label_1c8440;
        case 0x1c8458u: goto label_1c8458;
        default: break;
    }

    ctx->pc = 0x1c8110u;

    // 0x1c8110: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1c8110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1c8114: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1c8114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c8118: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c8118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c811c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c811cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c8120: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c8120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c8124: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c8124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c8128: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c8128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c812c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c812cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c8130: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c8130u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8134: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c8134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c8138: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c8138u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c813c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c813cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c8140: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c8140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c8144: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c8144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c8148: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c8148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c814c: 0x8c93000c  lw          $s3, 0xC($a0)
    ctx->pc = 0x1c814cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c8150: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8150u;
    SET_GPR_U32(ctx, 31, 0x1C8158u);
    ctx->pc = 0x1C8154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8150u;
    // 0x1c8154: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8150u, 0x1C8158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8158u;
label_1c8158:
    // 0x1c8158: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c8158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c815c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c815cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8160: 0xdc46a5c0  ld          $a2, -0x5A40($v0)
    ctx->pc = 0x1c8160u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5C0u));
    // 0x1c8164: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8164u;
    SET_GPR_U32(ctx, 31, 0x1C816Cu);
    ctx->pc = 0x1C8168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8164u;
    // 0x1c8168: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8164u, 0x1C816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C816Cu;
label_1c816c:
    // 0x1c816c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c816cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c8170: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c8170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8174: 0xdc46a5b8  ld          $a2, -0x5A48($v0)
    ctx->pc = 0x1c8174u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5B8u));
    // 0x1c8178: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8178u;
    SET_GPR_U32(ctx, 31, 0x1C8180u);
    ctx->pc = 0x1C817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8178u;
    // 0x1c817c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8178u, 0x1C8180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8180u;
label_1c8180:
    // 0x1c8180: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c8180u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c8184: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c8184u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c8188: 0x102000b3  beqz        $at, . + 4 + (0xB3 << 2)
    ctx->pc = 0x1C8188u;
    {
        const bool branch_taken_0x1c8188 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8188u;
        // 0x1c818c: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8188) {
            ctx->pc = 0x1C8458u;
            goto label_1c8458;
        }
    }
    ctx->pc = 0x1C8190u;
    // 0x1c8190: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c8190u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c8194: 0x102000b0  beqz        $at, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1C8194u;
    {
        const bool branch_taken_0x1c8194 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8194) {
            ctx->pc = 0x1C8458u;
            goto label_1c8458;
        }
    }
    ctx->pc = 0x1C819Cu;
    // 0x1c819c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c819cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c81a0:
    // 0x1c81a0: 0x1260008b  beqz        $s3, . + 4 + (0x8B << 2)
    ctx->pc = 0x1C81A0u;
    {
        const bool branch_taken_0x1c81a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c81a0) {
            ctx->pc = 0x1C83D0u;
            goto label_1c83d0;
        }
    }
    ctx->pc = 0x1C81A8u;
    // 0x1c81a8: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c81a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c81ac: 0x27a600fc  addiu       $a2, $sp, 0xFC
    ctx->pc = 0x1c81acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1c81b0: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1c81b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c81b4: 0x27b700f8  addiu       $s7, $sp, 0xF8
    ctx->pc = 0x1c81b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1c81b8: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x1c81b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x1c81bc: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x1c81bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c81c0: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x1c81c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c81c4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c81c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c81c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c81c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c81cc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c81ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c81d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c81d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c81d4: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x1c81d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x1c81d8: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c81d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c81dc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c81dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c81e0: 0x96640002  lhu         $a0, 0x2($s3)
    ctx->pc = 0x1c81e0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1c81e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1c81e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c81e8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c81e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c81ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c81ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c81f0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c81f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c81f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c81f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c81f8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c81f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c81fc: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c81fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8200: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c8200u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c8204: 0x96640004  lhu         $a0, 0x4($s3)
    ctx->pc = 0x1c8204u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c8208: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c8208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c820c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c820cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c8210: 0x26730006  addiu       $s3, $s3, 0x6
    ctx->pc = 0x1c8210u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 6));
    // 0x1c8214: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c8214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c8218: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c8218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c821c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c821cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8220: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c8220u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1c8224:
    // 0x1c8224: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c8224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c8228: 0x27a500f8  addiu       $a1, $sp, 0xF8
    ctx->pc = 0x1c8228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1c822c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1c822cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c8230: 0xc0724fc  jal         func_1C93F0
    ctx->pc = 0x1C8230u;
    SET_GPR_U32(ctx, 31, 0x1C8238u);
    ctx->pc = 0x1C8234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8230u;
    // 0x1c8234: 0x27a700e8  addiu       $a3, $sp, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C93F0u, 0x1C8230u, 0x1C8238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8238u;
label_1c8238:
    // 0x1c8238: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8238u;
    {
        const bool branch_taken_0x1c8238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8238) {
            ctx->pc = 0x1C8248u;
            goto label_1c8248;
        }
    }
    ctx->pc = 0x1C8240u;
    // 0x1c8240: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8240u;
    {
        const bool branch_taken_0x1c8240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8240u;
        // 0x1c8244: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8240) {
            ctx->pc = 0x1C8260u;
            goto label_1c8260;
        }
    }
    ctx->pc = 0x1C8248u;
label_1c8248:
    // 0x1c8248: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c8248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c824c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c824cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8250: 0x9063a581  lbu         $v1, -0x5A7F($v1)
    ctx->pc = 0x1c8250u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c8254: 0x10640076  beq         $v1, $a0, . + 4 + (0x76 << 2)
    ctx->pc = 0x1C8254u;
    {
        const bool branch_taken_0x1c8254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1c8254) {
            ctx->pc = 0x1C8430u;
            goto label_1c8430;
        }
    }
    ctx->pc = 0x1C825Cu;
    // 0x1c825c: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x1c825cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c8260:
    // 0x1c8260: 0x12000052  beqz        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1C8260u;
    {
        const bool branch_taken_0x1c8260 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8260) {
            ctx->pc = 0x1C83ACu;
            goto label_1c83ac;
        }
    }
    ctx->pc = 0x1C8268u;
    // 0x1c8268: 0x27b200b0  addiu       $s2, $sp, 0xB0
    ctx->pc = 0x1c8268u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c826c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1c826cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8270: 0x27b600e8  addiu       $s6, $sp, 0xE8
    ctx->pc = 0x1c8270u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
label_1c8274:
    // 0x1c8274: 0x8ef00000  lw          $s0, 0x0($s7)
    ctx->pc = 0x1c8274u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1c8278: 0xc6c20000  lwc1        $f2, 0x0($s6)
    ctx->pc = 0x1c8278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c827c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c827cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8280: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c8280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c8284: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x1c8284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8288: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x1c8288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c828c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1c828cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1c8290: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1c8290u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1c8294: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x1c8294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x1c8298: 0xe7a1010c  swc1        $f1, 0x10C($sp)
    ctx->pc = 0x1c8298u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 268), bits); }
    // 0x1c829c: 0x9fa20108  lwu         $v0, 0x108($sp)
    ctx->pc = 0x1c829cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1c82a0: 0x9fa3010c  lwu         $v1, 0x10C($sp)
    ctx->pc = 0x1c82a0u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1c82a4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c82a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c82a8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C82A8u;
    SET_GPR_U32(ctx, 31, 0x1C82B0u);
    ctx->pc = 0x1C82ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C82A8u;
    // 0x1c82ac: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C82A8u, 0x1C82B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C82B0u;
label_1c82b0:
    // 0x1c82b0: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x1c82b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c82b4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c82b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c82b8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C82B8u;
    {
        const bool branch_taken_0x1c82b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c82b8) {
            ctx->pc = 0x1C82C8u;
            goto label_1c82c8;
        }
    }
    ctx->pc = 0x1C82C0u;
    // 0x1c82c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C82C0u;
    {
        const bool branch_taken_0x1c82c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C82C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C82C0u;
        // 0x1c82c4: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c82c0) {
            ctx->pc = 0x1C82CCu;
            goto label_1c82cc;
        }
    }
    ctx->pc = 0x1C82C8u;
label_1c82c8:
    // 0x1c82c8: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c82c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c82cc:
    // 0x1c82cc: 0x9203000d  lbu         $v1, 0xD($s0)
    ctx->pc = 0x1c82ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x1c82d0: 0xa3a200e0  sb          $v0, 0xE0($sp)
    ctx->pc = 0x1c82d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c82d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c82d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c82d8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C82D8u;
    {
        const bool branch_taken_0x1c82d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c82d8) {
            ctx->pc = 0x1C82E8u;
            goto label_1c82e8;
        }
    }
    ctx->pc = 0x1C82E0u;
    // 0x1c82e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C82E0u;
    {
        const bool branch_taken_0x1c82e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C82E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C82E0u;
        // 0x1c82e4: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c82e0) {
            ctx->pc = 0x1C82ECu;
            goto label_1c82ec;
        }
    }
    ctx->pc = 0x1C82E8u;
label_1c82e8:
    // 0x1c82e8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c82e8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c82ec:
    // 0x1c82ec: 0x27a200e1  addiu       $v0, $sp, 0xE1
    ctx->pc = 0x1c82ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 225));
    // 0x1c82f0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c82f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c82f4: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x1c82f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1c82f8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c82f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c82fc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C82FCu;
    {
        const bool branch_taken_0x1c82fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c82fc) {
            ctx->pc = 0x1C830Cu;
            goto label_1c830c;
        }
    }
    ctx->pc = 0x1C8304u;
    // 0x1c8304: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8304u;
    {
        const bool branch_taken_0x1c8304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8304u;
        // 0x1c8308: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8304) {
            ctx->pc = 0x1C8310u;
            goto label_1c8310;
        }
    }
    ctx->pc = 0x1C830Cu;
label_1c830c:
    // 0x1c830c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c830cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c8310:
    // 0x1c8310: 0x27a200e2  addiu       $v0, $sp, 0xE2
    ctx->pc = 0x1c8310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 226));
    // 0x1c8314: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c8314u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8318: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x1c8318u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x1c831c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c831cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c8320: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8320u;
    {
        const bool branch_taken_0x1c8320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8320) {
            ctx->pc = 0x1C8330u;
            goto label_1c8330;
        }
    }
    ctx->pc = 0x1C8328u;
    // 0x1c8328: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8328u;
    {
        const bool branch_taken_0x1c8328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8328u;
        // 0x1c832c: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8328) {
            ctx->pc = 0x1C8334u;
            goto label_1c8334;
        }
    }
    ctx->pc = 0x1C8330u;
label_1c8330:
    // 0x1c8330: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c8330u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c8334:
    // 0x1c8334: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x1c8334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8338: 0x27a200e3  addiu       $v0, $sp, 0xE3
    ctx->pc = 0x1c8338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 227));
    // 0x1c833c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c833cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8340: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c8340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8344: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x1c8344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1c8348: 0xe7a00104  swc1        $f0, 0x104($sp)
    ctx->pc = 0x1c8348u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x1c834c: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x1c834cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1c8350: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c8350u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c8354: 0xdfa600e0  ld          $a2, 0xE0($sp)
    ctx->pc = 0x1c8354u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c8358: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8358u;
    SET_GPR_U32(ctx, 31, 0x1C8360u);
    ctx->pc = 0x1C835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8358u;
    // 0x1c835c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8358u, 0x1C8360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8360u;
label_1c8360:
    // 0x1c8360: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x1c8360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1c8364: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c8364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8368: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1c8368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1c836c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c836cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c8370: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1c8370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1c8374: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x1c8374u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c8378: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c8378u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c837c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c837cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c8380: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c8380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c8384: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c8384u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c8388: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c8388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c838c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C838Cu;
    SET_GPR_U32(ctx, 31, 0x1C8394u);
    ctx->pc = 0x1C8390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C838Cu;
    // 0x1c8390: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C838Cu, 0x1C8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8394u;
label_1c8394:
    // 0x1c8394: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1c8394u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1c8398: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x1c8398u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x1c839c: 0x2bc30003  slti        $v1, $fp, 0x3
    ctx->pc = 0x1c839cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c83a0: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1c83a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1c83a4: 0x1460ffb3  bnez        $v1, . + 4 + (-0x4D << 2)
    ctx->pc = 0x1C83A4u;
    {
        const bool branch_taken_0x1c83a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C83A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C83A4u;
        // 0x1c83a8: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c83a4) {
            ctx->pc = 0x1C8274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8274;
        }
    }
    ctx->pc = 0x1C83ACu;
label_1c83ac:
    // 0x1c83ac: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x1c83acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c83b0: 0x96a40002  lhu         $a0, 0x2($s5)
    ctx->pc = 0x1c83b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c83b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c83b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c83b8: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x1c83b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x1c83bc: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x1c83bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c83c0: 0x1460ff77  bnez        $v1, . + 4 + (-0x89 << 2)
    ctx->pc = 0x1C83C0u;
    {
        const bool branch_taken_0x1c83c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C83C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C83C0u;
        // 0x1c83c4: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c83c0) {
            ctx->pc = 0x1C81A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c81a0;
        }
    }
    ctx->pc = 0x1C83C8u;
    // 0x1c83c8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1C83C8u;
    {
        const bool branch_taken_0x1c83c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C83C8u;
        // 0x1c83cc: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c83c8) {
            ctx->pc = 0x1C845Cu;
            goto label_1c845c;
        }
    }
    ctx->pc = 0x1C83D0u;
label_1c83d0:
    // 0x1c83d0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1c83d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1c83d4: 0x8ea80008  lw          $t0, 0x8($s5)
    ctx->pc = 0x1c83d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c83d8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1c83d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c83dc: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1c83dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c83e0: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1c83e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c83e4: 0x27a600fc  addiu       $a2, $sp, 0xFC
    ctx->pc = 0x1c83e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1c83e8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c83e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c83ec: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1c83ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c83f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c83f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c83f4: 0x27b700f8  addiu       $s7, $sp, 0xF8
    ctx->pc = 0x1c83f4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1c83f8: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1c83f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c83fc: 0x26230002  addiu       $v1, $s1, 0x2
    ctx->pc = 0x1c83fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1c8400: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1c8400u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1c8404: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c8404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c8408: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c840c: 0xafa700f8  sw          $a3, 0xF8($sp)
    ctx->pc = 0x1c840cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 7));
    // 0x1c8410: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c8410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8414: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c8414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8418: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1c8418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1c841c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1c841cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1c8420: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c8420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8424: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c8424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c8428: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x1C8428u;
    {
        const bool branch_taken_0x1c8428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8428u;
        // 0x1c842c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8428) {
            ctx->pc = 0x1C8224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8224;
        }
    }
    ctx->pc = 0x1C8430u;
label_1c8430:
    // 0x1c8430: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1c8430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c8434: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c8434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8438: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C8438u;
    SET_GPR_U32(ctx, 31, 0x1C8440u);
    ctx->pc = 0x1C843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8438u;
    // 0x1c843c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C8438u, 0x1C8440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8440u;
label_1c8440:
    // 0x1c8440: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8444: 0x1443ff86  bne         $v0, $v1, . + 4 + (-0x7A << 2)
    ctx->pc = 0x1C8444u;
    {
        const bool branch_taken_0x1c8444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c8444) {
            ctx->pc = 0x1C8260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8260;
        }
    }
    ctx->pc = 0x1C844Cu;
    // 0x1c844c: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x1c844cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x1c8450: 0x1000ff83  b           . + 4 + (-0x7D << 2)
    ctx->pc = 0x1C8450u;
    {
        const bool branch_taken_0x1c8450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8450) {
            ctx->pc = 0x1C8260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8260;
        }
    }
    ctx->pc = 0x1C8458u;
label_1c8458:
    // 0x1c8458: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c8458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c845c:
    // 0x1c845c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c845cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c8460: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c8460u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c8464: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c8464u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c8468: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c8468u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c846c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c846cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c8470: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c8470u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c8474: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c8474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c8478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c8478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c847c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c847cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8480: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8480u;
        // 0x1c8484: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8488u;
    // 0x1c8488: 0x0  nop
    ctx->pc = 0x1c8488u;
    // NOP
    // 0x1c848c: 0x0  nop
    ctx->pc = 0x1c848cu;
    // NOP
    ctx->pc = 0x1c8490u;
}
