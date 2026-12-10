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

// Function: sub_002EC140
// Address: 0x2ec140 - 0x2ec390
void sub_002EC140_0x2ec140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EC140_0x2ec140");
#endif

    switch (ctx->pc) {
        case 0x2ec17cu: goto label_2ec17c;
        case 0x2ec1a4u: goto label_2ec1a4;
        case 0x2ec1d4u: goto label_2ec1d4;
        case 0x2ec1dcu: goto label_2ec1dc;
        case 0x2ec1ecu: goto label_2ec1ec;
        case 0x2ec1f4u: goto label_2ec1f4;
        case 0x2ec1fcu: goto label_2ec1fc;
        case 0x2ec208u: goto label_2ec208;
        case 0x2ec210u: goto label_2ec210;
        case 0x2ec220u: goto label_2ec220;
        case 0x2ec228u: goto label_2ec228;
        case 0x2ec2b0u: goto label_2ec2b0;
        case 0x2ec2c0u: goto label_2ec2c0;
        case 0x2ec2c8u: goto label_2ec2c8;
        case 0x2ec2e4u: goto label_2ec2e4;
        case 0x2ec308u: goto label_2ec308;
        case 0x2ec310u: goto label_2ec310;
        case 0x2ec32cu: goto label_2ec32c;
        case 0x2ec368u: goto label_2ec368;
        case 0x2ec370u: goto label_2ec370;
        default: break;
    }

    ctx->pc = 0x2ec140u;

    // 0x2ec140: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ec140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ec144: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ec144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ec148: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ec148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ec14c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ec14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ec150: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ec150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ec154: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ec154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ec158: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ec158u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ec15c: 0x9203002c  lbu         $v1, 0x2C($s0)
    ctx->pc = 0x2ec15cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2ec160: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EC160u;
    {
        const bool branch_taken_0x2ec160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EC164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC160u;
        // 0x2ec164: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec160) {
            ctx->pc = 0x2EC17Cu;
            goto label_2ec17c;
        }
    }
    ctx->pc = 0x2EC168u;
    // 0x2ec168: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ec168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ec16c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ec16cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ec170: 0x0  nop
    ctx->pc = 0x2ec170u;
    // NOP
    // 0x2ec174: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2EC174u;
    {
        const bool branch_taken_0x2ec174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC174u;
        // 0x2ec178: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec174) {
            ctx->pc = 0x2EC180u;
            goto label_2ec180;
        }
    }
    ctx->pc = 0x2EC17Cu;
label_2ec17c:
    // 0x2ec17c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ec17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ec180:
    // 0x2ec180: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2ec180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ec184: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ec184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ec188: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ec188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ec18c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2ec18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2ec190: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2ec190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2ec194: 0x27a5004f  addiu       $a1, $sp, 0x4F
    ctx->pc = 0x2ec194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x2ec198: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x2ec198u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ec19c: 0xc259b8c  jal         func_966E30
    ctx->pc = 0x2EC19Cu;
    SET_GPR_U32(ctx, 31, 0x2EC1A4u);
    ctx->pc = 0x2EC1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC19Cu;
    // 0x2ec1a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x966E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x966E30u, 0x2EC19Cu, 0x2EC1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC1A4u;
label_2ec1a4:
    // 0x2ec1a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ec1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ec1a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ec1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ec1ac: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2EC1ACu;
    {
        const bool branch_taken_0x2ec1ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec1ac) {
            ctx->pc = 0x2EC22Cu;
            goto label_2ec22c;
        }
    }
    ctx->pc = 0x2EC1B4u;
    // 0x2ec1b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ec1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ec1b8: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2EC1B8u;
    {
        const bool branch_taken_0x2ec1b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec1b8) {
            ctx->pc = 0x2EC208u;
            goto label_2ec208;
        }
    }
    ctx->pc = 0x2EC1C0u;
    // 0x2ec1c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ec1c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC1C4u;
    {
        const bool branch_taken_0x2ec1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec1c4) {
            ctx->pc = 0x2EC1D4u;
            goto label_2ec1d4;
        }
    }
    ctx->pc = 0x2EC1CCu;
    // 0x2ec1cc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2EC1CCu;
    {
        const bool branch_taken_0x2ec1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC1CCu;
        // 0x2ec1d0: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec1cc) {
            ctx->pc = 0x2EC22Cu;
            goto label_2ec22c;
        }
    }
    ctx->pc = 0x2EC1D4u;
label_2ec1d4:
    // 0x2ec1d4: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EC1D4u;
    SET_GPR_U32(ctx, 31, 0x2EC1DCu);
    ctx->pc = 0x2EC1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC1D4u;
    // 0x2ec1d8: 0x92440012  lbu         $a0, 0x12($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EC1D4u, 0x2EC1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC1DCu;
label_2ec1dc:
    // 0x2ec1dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EC1DCu;
    {
        const bool branch_taken_0x2ec1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec1dc) {
            ctx->pc = 0x2EC1F4u;
            goto label_2ec1f4;
        }
    }
    ctx->pc = 0x2EC1E4u;
    // 0x2ec1e4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2EC1E4u;
    SET_GPR_U32(ctx, 31, 0x2EC1ECu);
    ctx->pc = 0x2EC1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC1E4u;
    // 0x2ec1e8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EC1E4u, 0x2EC1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC1ECu;
label_2ec1ec:
    // 0x2ec1ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2EC1ECu;
    {
        const bool branch_taken_0x2ec1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC1ECu;
        // 0x2ec1f0: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec1ec) {
            ctx->pc = 0x2EC22Cu;
            goto label_2ec22c;
        }
    }
    ctx->pc = 0x2EC1F4u;
label_2ec1f4:
    // 0x2ec1f4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2EC1F4u;
    SET_GPR_U32(ctx, 31, 0x2EC1FCu);
    ctx->pc = 0x2EC1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC1F4u;
    // 0x2ec1f8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EC1F4u, 0x2EC1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC1FCu;
label_2ec1fc:
    // 0x2ec1fc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2ec1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2ec200: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2EC200u;
    {
        const bool branch_taken_0x2ec200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC200u;
        // 0x2ec204: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec200) {
            ctx->pc = 0x2EC22Cu;
            goto label_2ec22c;
        }
    }
    ctx->pc = 0x2EC208u;
label_2ec208:
    // 0x2ec208: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EC208u;
    SET_GPR_U32(ctx, 31, 0x2EC210u);
    ctx->pc = 0x2EC20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC208u;
    // 0x2ec20c: 0x92440012  lbu         $a0, 0x12($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EC208u, 0x2EC210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC210u;
label_2ec210:
    // 0x2ec210: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC210u;
    {
        const bool branch_taken_0x2ec210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec210) {
            ctx->pc = 0x2EC220u;
            goto label_2ec220;
        }
    }
    ctx->pc = 0x2EC218u;
    // 0x2ec218: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2EC218u;
    {
        const bool branch_taken_0x2ec218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC218u;
        // 0x2ec21c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec218) {
            ctx->pc = 0x2EC22Cu;
            goto label_2ec22c;
        }
    }
    ctx->pc = 0x2EC220u;
label_2ec220:
    // 0x2ec220: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2EC220u;
    {
        const bool branch_taken_0x2ec220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC220u;
        // 0x2ec224: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec220) {
            ctx->pc = 0x2EC22Cu;
            goto label_2ec22c;
        }
    }
    ctx->pc = 0x2EC228u;
label_2ec228:
    // 0x2ec228: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x2ec228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_2ec22c:
    // 0x2ec22c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2ec22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2ec230: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ec230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ec234: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2ec234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ec238: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2EC238u;
    {
        const bool branch_taken_0x2ec238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec238) {
            ctx->pc = 0x2EC2C8u;
            goto label_2ec2c8;
        }
    }
    ctx->pc = 0x2EC240u;
    // 0x2ec240: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2ec240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ec244: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2EC244u;
    {
        const bool branch_taken_0x2ec244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec244) {
            ctx->pc = 0x2EC2C8u;
            goto label_2ec2c8;
        }
    }
    ctx->pc = 0x2EC24Cu;
    // 0x2ec24c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2ec24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ec250: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2EC250u;
    {
        const bool branch_taken_0x2ec250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec250) {
            ctx->pc = 0x2EC2C8u;
            goto label_2ec2c8;
        }
    }
    ctx->pc = 0x2EC258u;
    // 0x2ec258: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ec258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ec25c: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2EC25Cu;
    {
        const bool branch_taken_0x2ec25c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec25c) {
            ctx->pc = 0x2EC2C8u;
            goto label_2ec2c8;
        }
    }
    ctx->pc = 0x2EC264u;
    // 0x2ec264: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ec264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ec268: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2EC268u;
    {
        const bool branch_taken_0x2ec268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec268) {
            ctx->pc = 0x2EC2C8u;
            goto label_2ec2c8;
        }
    }
    ctx->pc = 0x2EC270u;
    // 0x2ec270: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ec270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ec274: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2EC274u;
    {
        const bool branch_taken_0x2ec274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec274) {
            ctx->pc = 0x2EC2C8u;
            goto label_2ec2c8;
        }
    }
    ctx->pc = 0x2EC27Cu;
    // 0x2ec27c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ec280: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2EC280u;
    {
        const bool branch_taken_0x2ec280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec280) {
            ctx->pc = 0x2EC2C8u;
            goto label_2ec2c8;
        }
    }
    ctx->pc = 0x2EC288u;
    // 0x2ec288: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2EC288u;
    {
        const bool branch_taken_0x2ec288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec288) {
            ctx->pc = 0x2EC2C8u;
            goto label_2ec2c8;
        }
    }
    ctx->pc = 0x2EC290u;
    // 0x2ec290: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x2ec290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x2ec294: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2EC294u;
    {
        const bool branch_taken_0x2ec294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec294) {
            ctx->pc = 0x2EC370u;
            goto label_2ec370;
        }
    }
    ctx->pc = 0x2EC29Cu;
    // 0x2ec29c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ec29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ec2a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC2A0u;
    {
        const bool branch_taken_0x2ec2a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec2a0) {
            ctx->pc = 0x2EC2B0u;
            goto label_2ec2b0;
        }
    }
    ctx->pc = 0x2EC2A8u;
    // 0x2ec2a8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2EC2A8u;
    {
        const bool branch_taken_0x2ec2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC2A8u;
        // 0x2ec2ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec2a8) {
            ctx->pc = 0x2EC374u;
            goto label_2ec374;
        }
    }
    ctx->pc = 0x2EC2B0u;
label_2ec2b0:
    // 0x2ec2b0: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ec2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ec2b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ec2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ec2b8: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EC2B8u;
    SET_GPR_U32(ctx, 31, 0x2EC2C0u);
    ctx->pc = 0x2EC2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC2B8u;
    // 0x2ec2bc: 0x24a5c390  addiu       $a1, $a1, -0x3C70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EC2B8u, 0x2EC2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC2C0u;
label_2ec2c0:
    // 0x2ec2c0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2EC2C0u;
    {
        const bool branch_taken_0x2ec2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC2C0u;
        // 0x2ec2c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec2c0) {
            ctx->pc = 0x2EC374u;
            goto label_2ec374;
        }
    }
    ctx->pc = 0x2EC2C8u;
label_2ec2c8:
    // 0x2ec2c8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ec2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ec2cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ec2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ec2d0: 0x24426df0  addiu       $v0, $v0, 0x6DF0
    ctx->pc = 0x2ec2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28144));
    // 0x2ec2d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ec2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ec2d8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ec2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ec2dc: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EC2DCu;
    SET_GPR_U32(ctx, 31, 0x2EC2E4u);
    ctx->pc = 0x2EC2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC2DCu;
    // 0x2ec2e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EC2DCu, 0x2EC2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC2E4u;
label_2ec2e4:
    // 0x2ec2e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ec2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ec2e8: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2EC2E8u;
    {
        const bool branch_taken_0x2ec2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ec2e8) {
            ctx->pc = 0x2EC310u;
            goto label_2ec310;
        }
    }
    ctx->pc = 0x2EC2F0u;
    // 0x2ec2f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ec2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ec2f4: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ec2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ec2f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ec2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ec2fc: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2ec2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2ec300: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EC300u;
    SET_GPR_U32(ctx, 31, 0x2EC308u);
    ctx->pc = 0x2EC304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC300u;
    // 0x2ec304: 0x24a5c390  addiu       $a1, $a1, -0x3C70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EC300u, 0x2EC308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC308u;
label_2ec308:
    // 0x2ec308: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2EC308u;
    {
        const bool branch_taken_0x2ec308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC308u;
        // 0x2ec30c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec308) {
            ctx->pc = 0x2EC374u;
            goto label_2ec374;
        }
    }
    ctx->pc = 0x2EC310u;
label_2ec310:
    // 0x2ec310: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ec310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ec314: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ec314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ec318: 0x24426df0  addiu       $v0, $v0, 0x6DF0
    ctx->pc = 0x2ec318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28144));
    // 0x2ec31c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ec31cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ec320: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ec320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ec324: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EC324u;
    SET_GPR_U32(ctx, 31, 0x2EC32Cu);
    ctx->pc = 0x2EC328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC324u;
    // 0x2ec328: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EC324u, 0x2EC32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC32Cu;
label_2ec32c:
    // 0x2ec32c: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x2ec32cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ec330: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2ec330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2ec334: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ec334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ec338: 0x24636df0  addiu       $v1, $v1, 0x6DF0
    ctx->pc = 0x2ec338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28144));
    // 0x2ec33c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ec33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ec340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ec340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ec344: 0x24a5c0a0  addiu       $a1, $a1, -0x3F60
    ctx->pc = 0x2ec344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951072));
    // 0x2ec348: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2ec348u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2ec34c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2ec34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2ec350: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2ec350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ec354: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x2ec354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x2ec358: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2ec358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5604)));
    // 0x2ec35c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ec35cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ec360: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EC360u;
    SET_GPR_U32(ctx, 31, 0x2EC368u);
    ctx->pc = 0x2EC364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC360u;
    // 0x2ec364: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EC360u, 0x2EC368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC368u;
label_2ec368:
    // 0x2ec368: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2EC368u;
    {
        const bool branch_taken_0x2ec368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC368u;
        // 0x2ec36c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec368) {
            ctx->pc = 0x2EC374u;
            goto label_2ec374;
        }
    }
    ctx->pc = 0x2EC370u;
label_2ec370:
    // 0x2ec370: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ec370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ec374:
    // 0x2ec374: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ec374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ec378: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ec378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ec37c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ec37cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ec380: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ec380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ec384: 0x3e00008  jr          $ra
    ctx->pc = 0x2EC384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC384u;
        // 0x2ec388: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC38Cu;
    // 0x2ec38c: 0x0  nop
    ctx->pc = 0x2ec38cu;
    // NOP
    ctx->pc = 0x2ec390u;
}
