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

// Function: sub_00235010
// Address: 0x235010 - 0x235270
void sub_00235010_0x235010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235010_0x235010");
#endif

    switch (ctx->pc) {
        case 0x235030u: goto label_235030;
        case 0x2350bcu: goto label_2350bc;
        case 0x2350e8u: goto label_2350e8;
        case 0x2350f4u: goto label_2350f4;
        case 0x235100u: goto label_235100;
        case 0x235108u: goto label_235108;
        case 0x235118u: goto label_235118;
        case 0x235144u: goto label_235144;
        case 0x235174u: goto label_235174;
        case 0x23517cu: goto label_23517c;
        case 0x235184u: goto label_235184;
        case 0x23519cu: goto label_23519c;
        case 0x2351a4u: goto label_2351a4;
        case 0x2351acu: goto label_2351ac;
        case 0x2351c4u: goto label_2351c4;
        case 0x2351ccu: goto label_2351cc;
        case 0x2351e0u: goto label_2351e0;
        case 0x2351f0u: goto label_2351f0;
        case 0x235204u: goto label_235204;
        case 0x23520cu: goto label_23520c;
        case 0x235214u: goto label_235214;
        case 0x235228u: goto label_235228;
        case 0x235250u: goto label_235250;
        case 0x235258u: goto label_235258;
        default: break;
    }

    ctx->pc = 0x235010u;

    // 0x235010: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x235010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x235014: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x235014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x235018: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x235018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23501c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x23501cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x235020: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x235020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x235024: 0x839180fc  lb          $s1, -0x7F04($gp)
    ctx->pc = 0x235024u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934780)));
    // 0x235028: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x235028u;
    {
        const bool branch_taken_0x235028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235028u;
        // 0x23502c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235028) {
            ctx->pc = 0x23504Cu;
            goto label_23504c;
        }
    }
    ctx->pc = 0x235030u;
label_235030:
    // 0x235030: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x235030u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x235034: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x235034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x235038: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x235038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23503c: 0x0  nop
    ctx->pc = 0x23503cu;
    // NOP
    // 0x235040: 0x0  nop
    ctx->pc = 0x235040u;
    // NOP
    // 0x235044: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x235044u;
    {
        const bool branch_taken_0x235044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235044) {
            ctx->pc = 0x235030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235030;
        }
    }
    ctx->pc = 0x23504Cu;
label_23504c:
    // 0x23504c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23504cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x235050: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x235050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x235054: 0x8c4ec2d0  lw          $t6, -0x3D30($v0)
    ctx->pc = 0x235054u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x38C2D0u));
    // 0x235058: 0x8c6dc2d4  lw          $t5, -0x3D2C($v1)
    ctx->pc = 0x235058u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x38C2D4u));
    // 0x23505c: 0x8f859d48  lw          $a1, -0x62B8($gp)
    ctx->pc = 0x23505cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942024)));
    // 0x235060: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x235060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x235064: 0x8c4cc2d8  lw          $t4, -0x3D28($v0)
    ctx->pc = 0x235064u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x38C2D8u));
    // 0x235068: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x235068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x23506c: 0x8c6bc2e0  lw          $t3, -0x3D20($v1)
    ctx->pc = 0x23506cu;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x38C2E0u));
    // 0x235070: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x235070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x235074: 0x8c4ac2e4  lw          $t2, -0x3D1C($v0)
    ctx->pc = 0x235074u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x38C2E4u));
    // 0x235078: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x235078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x23507c: 0x8c69c2e8  lw          $t1, -0x3D18($v1)
    ctx->pc = 0x23507cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x38C2E8u));
    // 0x235080: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x235080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x235084: 0x8c48c2f0  lw          $t0, -0x3D10($v0)
    ctx->pc = 0x235084u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x38C2F0u));
    // 0x235088: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x235088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x23508c: 0x8c67c2f4  lw          $a3, -0x3D0C($v1)
    ctx->pc = 0x23508cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x38C2F4u));
    // 0x235090: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x235090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x235094: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x235094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235098: 0x10a3004a  beq         $a1, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x235098u;
    {
        const bool branch_taken_0x235098 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x23509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235098u;
        // 0x23509c: 0x8c46c2f8  lw          $a2, -0x3D08($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235098) {
            ctx->pc = 0x2351C4u;
            goto label_2351c4;
        }
    }
    ctx->pc = 0x2350A0u;
    // 0x2350a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2350a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2350a4: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2350A4u;
    {
        const bool branch_taken_0x2350a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2350a4) {
            ctx->pc = 0x235118u;
            goto label_235118;
        }
    }
    ctx->pc = 0x2350ACu;
    // 0x2350ac: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2350ACu;
    {
        const bool branch_taken_0x2350ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2350ac) {
            ctx->pc = 0x2350B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2350ACu;
            // 0x2350b0: 0xafae003c  sw          $t6, 0x3C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2350BCu;
            goto label_2350bc;
        }
    }
    ctx->pc = 0x2350B4u;
    // 0x2350b4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2350B4u;
    {
        const bool branch_taken_0x2350b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2350B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2350B4u;
        // 0x2350b8: 0x8f849d4c  lw          $a0, -0x62B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2350b4) {
            ctx->pc = 0x2351F4u;
            goto label_2351f4;
        }
    }
    ctx->pc = 0x2350BCu;
label_2350bc:
    // 0x2350bc: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x2350bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2350c0: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x2350c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x2350c4: 0xafac0044  sw          $t4, 0x44($sp)
    ctx->pc = 0x2350c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 12));
    // 0x2350c8: 0xafab009c  sw          $t3, 0x9C($sp)
    ctx->pc = 0x2350c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 11));
    // 0x2350cc: 0xafaa00a0  sw          $t2, 0xA0($sp)
    ctx->pc = 0x2350ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 10));
    // 0x2350d0: 0xafa900a4  sw          $t1, 0xA4($sp)
    ctx->pc = 0x2350d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 9));
    // 0x2350d4: 0xafa800a8  sw          $t0, 0xA8($sp)
    ctx->pc = 0x2350d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 8));
    // 0x2350d8: 0xafa700ac  sw          $a3, 0xAC($sp)
    ctx->pc = 0x2350d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 7));
    // 0x2350dc: 0xafa600b0  sw          $a2, 0xB0($sp)
    ctx->pc = 0x2350dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 6));
    // 0x2350e0: 0xc0b7d04  jal         func_2DF410
    ctx->pc = 0x2350E0u;
    SET_GPR_U32(ctx, 31, 0x2350E8u);
    ctx->pc = 0x2350E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2350E0u;
    // 0x2350e4: 0xa38280fc  sb          $v0, -0x7F04($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934780), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DF410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF410u, 0x2350E0u, 0x2350E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2350E8u;
label_2350e8:
    // 0x2350e8: 0xaf829d4c  sw          $v0, -0x62B4($gp)
    ctx->pc = 0x2350e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942028), GPR_U32(ctx, 2));
    // 0x2350ec: 0xc0b7520  jal         func_2DD480
    ctx->pc = 0x2350ECu;
    SET_GPR_U32(ctx, 31, 0x2350F4u);
    ctx->pc = 0x2350F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2350ECu;
    // 0x2350f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD480u, 0x2350ECu, 0x2350F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2350F4u;
label_2350f4:
    // 0x2350f4: 0x8f849d4c  lw          $a0, -0x62B4($gp)
    ctx->pc = 0x2350f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942028)));
    // 0x2350f8: 0xc0b7bbc  jal         func_2DEEF0
    ctx->pc = 0x2350F8u;
    SET_GPR_U32(ctx, 31, 0x235100u);
    ctx->pc = 0x2350FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2350F8u;
    // 0x2350fc: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DEEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DEEF0u, 0x2350F8u, 0x235100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235100u;
label_235100:
    // 0x235100: 0xc0b77f8  jal         func_2DDFE0
    ctx->pc = 0x235100u;
    SET_GPR_U32(ctx, 31, 0x235108u);
    ctx->pc = 0x235104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235100u;
    // 0x235104: 0x8f849d4c  lw          $a0, -0x62B4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942028)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDFE0u, 0x235100u, 0x235108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235108u;
label_235108:
    // 0x235108: 0x8f829d48  lw          $v0, -0x62B8($gp)
    ctx->pc = 0x235108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942024)));
    // 0x23510c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23510cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x235110: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x235110u;
    {
        const bool branch_taken_0x235110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235110u;
        // 0x235114: 0xaf829d48  sw          $v0, -0x62B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942024), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235110) {
            ctx->pc = 0x2351F0u;
            goto label_2351f0;
        }
    }
    ctx->pc = 0x235118u;
label_235118:
    // 0x235118: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x235118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x23511c: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x23511cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x235120: 0x2442df80  addiu       $v0, $v0, -0x2080
    ctx->pc = 0x235120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958976));
    // 0x235124: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x235124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x235128: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x235128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23512c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x23512cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x235130: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x235130u;
    {
        const bool branch_taken_0x235130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x235130) {
            ctx->pc = 0x235214u;
            goto label_235214;
        }
    }
    ctx->pc = 0x235138u;
    // 0x235138: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x235138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23513c: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x23513Cu;
    {
        const bool branch_taken_0x23513c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23513c) {
            ctx->pc = 0x235214u;
            goto label_235214;
        }
    }
    ctx->pc = 0x235144u;
label_235144:
    // 0x235144: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x235144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x235148: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x235148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23514c: 0x2463dfc0  addiu       $v1, $v1, -0x2040
    ctx->pc = 0x23514cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959040));
    // 0x235150: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x235150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x235154: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x235154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x235158: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x235158u;
    {
        const bool branch_taken_0x235158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x235158) {
            ctx->pc = 0x23515Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235158u;
            // 0x23515c: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23519Cu;
            goto label_23519c;
        }
    }
    ctx->pc = 0x235160u;
    // 0x235160: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x235160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235164: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x235164u;
    {
        const bool branch_taken_0x235164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x235164) {
            ctx->pc = 0x235168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235164u;
            // 0x235168: 0x3c028402  lui         $v0, 0x8402 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235174u;
            goto label_235174;
        }
    }
    ctx->pc = 0x23516Cu;
    // 0x23516c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x23516Cu;
    {
        const bool branch_taken_0x23516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23516c) {
            ctx->pc = 0x2351F0u;
            goto label_2351f0;
        }
    }
    ctx->pc = 0x235174u;
label_235174:
    // 0x235174: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x235174u;
    SET_GPR_U32(ctx, 31, 0x23517Cu);
    ctx->pc = 0x235178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235174u;
    // 0x235178: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x235174u, 0x23517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23517Cu;
label_23517c:
    // 0x23517c: 0xc0b77e0  jal         func_2DDF80
    ctx->pc = 0x23517Cu;
    SET_GPR_U32(ctx, 31, 0x235184u);
    ctx->pc = 0x235180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23517Cu;
    // 0x235180: 0x8f849d4c  lw          $a0, -0x62B4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942028)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF80u, 0x23517Cu, 0x235184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235184u;
label_235184:
    // 0x235184: 0x8f829d48  lw          $v0, -0x62B8($gp)
    ctx->pc = 0x235184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942024)));
    // 0x235188: 0x838380fc  lb          $v1, -0x7F04($gp)
    ctx->pc = 0x235188u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934780)));
    // 0x23518c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23518cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x235190: 0xaf838100  sw          $v1, -0x7F00($gp)
    ctx->pc = 0x235190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934784), GPR_U32(ctx, 3));
    // 0x235194: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x235194u;
    {
        const bool branch_taken_0x235194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235194u;
        // 0x235198: 0xaf829d48  sw          $v0, -0x62B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942024), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235194) {
            ctx->pc = 0x2351F0u;
            goto label_2351f0;
        }
    }
    ctx->pc = 0x23519Cu;
label_23519c:
    // 0x23519c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23519Cu;
    SET_GPR_U32(ctx, 31, 0x2351A4u);
    ctx->pc = 0x2351A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23519Cu;
    // 0x2351a0: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23519Cu, 0x2351A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2351A4u;
label_2351a4:
    // 0x2351a4: 0xc0b77e0  jal         func_2DDF80
    ctx->pc = 0x2351A4u;
    SET_GPR_U32(ctx, 31, 0x2351ACu);
    ctx->pc = 0x2351A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2351A4u;
    // 0x2351a8: 0x8f849d4c  lw          $a0, -0x62B4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942028)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF80u, 0x2351A4u, 0x2351ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2351ACu;
label_2351ac:
    // 0x2351ac: 0x8f829d48  lw          $v0, -0x62B8($gp)
    ctx->pc = 0x2351acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942024)));
    // 0x2351b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2351b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2351b4: 0xaf838100  sw          $v1, -0x7F00($gp)
    ctx->pc = 0x2351b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934784), GPR_U32(ctx, 3));
    // 0x2351b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2351b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2351bc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2351BCu;
    {
        const bool branch_taken_0x2351bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2351C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2351BCu;
        // 0x2351c0: 0xaf829d48  sw          $v0, -0x62B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942024), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2351bc) {
            ctx->pc = 0x2351F0u;
            goto label_2351f0;
        }
    }
    ctx->pc = 0x2351C4u;
label_2351c4:
    // 0x2351c4: 0xc0b778c  jal         func_2DDE30
    ctx->pc = 0x2351C4u;
    SET_GPR_U32(ctx, 31, 0x2351CCu);
    ctx->pc = 0x2351C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2351C4u;
    // 0x2351c8: 0x8f849d4c  lw          $a0, -0x62B4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942028)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDE30u, 0x2351C4u, 0x2351CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2351CCu;
label_2351cc:
    // 0x2351cc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2351ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2351d0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2351D0u;
    {
        const bool branch_taken_0x2351d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2351d0) {
            ctx->pc = 0x2351F0u;
            goto label_2351f0;
        }
    }
    ctx->pc = 0x2351D8u;
    // 0x2351d8: 0xc0b7ce0  jal         func_2DF380
    ctx->pc = 0x2351D8u;
    SET_GPR_U32(ctx, 31, 0x2351E0u);
    ctx->pc = 0x2351DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2351D8u;
    // 0x2351dc: 0x8f849d4c  lw          $a0, -0x62B4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942028)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF380u, 0x2351D8u, 0x2351E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2351E0u;
label_2351e0:
    // 0x2351e0: 0x8f828100  lw          $v0, -0x7F00($gp)
    ctx->pc = 0x2351e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934784)));
    // 0x2351e4: 0xaf809d4c  sw          $zero, -0x62B4($gp)
    ctx->pc = 0x2351e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942028), GPR_U32(ctx, 0));
    // 0x2351e8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2351E8u;
    {
        const bool branch_taken_0x2351e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2351ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2351E8u;
        // 0x2351ec: 0xaf809d48  sw          $zero, -0x62B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942024), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2351e8) {
            ctx->pc = 0x235258u;
            goto label_235258;
        }
    }
    ctx->pc = 0x2351F0u;
label_2351f0:
    // 0x2351f0: 0x8f849d4c  lw          $a0, -0x62B4($gp)
    ctx->pc = 0x2351f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942028)));
label_2351f4:
    // 0x2351f4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2351F4u;
    {
        const bool branch_taken_0x2351f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2351f4) {
            ctx->pc = 0x23520Cu;
            goto label_23520c;
        }
    }
    ctx->pc = 0x2351FCu;
    // 0x2351fc: 0xc0b7c94  jal         func_2DF250
    ctx->pc = 0x2351FCu;
    SET_GPR_U32(ctx, 31, 0x235204u);
    ctx->pc = 0x235200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2351FCu;
    // 0x235200: 0x838580fc  lb          $a1, -0x7F04($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF250u, 0x2351FCu, 0x235204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235204u;
label_235204:
    // 0x235204: 0xc0b7524  jal         func_2DD490
    ctx->pc = 0x235204u;
    SET_GPR_U32(ctx, 31, 0x23520Cu);
    ctx->pc = 0x235208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235204u;
    // 0x235208: 0x8f849d4c  lw          $a0, -0x62B4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942028)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD490u, 0x235204u, 0x23520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23520Cu;
label_23520c:
    // 0x23520c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x23520Cu;
    {
        const bool branch_taken_0x23520c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23520Cu;
        // 0x235210: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23520c) {
            ctx->pc = 0x235258u;
            goto label_235258;
        }
    }
    ctx->pc = 0x235214u;
label_235214:
    // 0x235214: 0x838580fc  lb          $a1, -0x7F04($gp)
    ctx->pc = 0x235214u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934780)));
    // 0x235218: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x235218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x23521c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23521cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235220: 0xc08d49c  jal         func_235270
    ctx->pc = 0x235220u;
    SET_GPR_U32(ctx, 31, 0x235228u);
    ctx->pc = 0x235224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235220u;
    // 0x235224: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x235220u, 0x235228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235228u;
label_235228:
    // 0x235228: 0xa38280fc  sb          $v0, -0x7F04($gp)
    ctx->pc = 0x235228u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934780), (uint8_t)GPR_U32(ctx, 2));
    // 0x23522c: 0x111e3c  dsll32      $v1, $s1, 24
    ctx->pc = 0x23522cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 24));
    // 0x235230: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x235230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x235234: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x235234u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x235238: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x235238u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x23523c: 0x1062ffc1  beq         $v1, $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x23523Cu;
    {
        const bool branch_taken_0x23523c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23523c) {
            ctx->pc = 0x235144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235144;
        }
    }
    ctx->pc = 0x235244u;
    // 0x235244: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x235244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x235248: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x235248u;
    SET_GPR_U32(ctx, 31, 0x235250u);
    ctx->pc = 0x23524Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235248u;
    // 0x23524c: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x235248u, 0x235250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235250u;
label_235250:
    // 0x235250: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x235250u;
    {
        const bool branch_taken_0x235250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235250) {
            ctx->pc = 0x235144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235144;
        }
    }
    ctx->pc = 0x235258u;
label_235258:
    // 0x235258: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x235258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23525c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23525cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235260: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x235260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235264: 0x3e00008  jr          $ra
    ctx->pc = 0x235264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235264u;
        // 0x235268: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23526Cu;
    // 0x23526c: 0x0  nop
    ctx->pc = 0x23526cu;
    // NOP
    ctx->pc = 0x235270u;
}
