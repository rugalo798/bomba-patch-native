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

// Function: sub_002E01B0
// Address: 0x2e01b0 - 0x2e0330
void sub_002E01B0_0x2e01b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E01B0_0x2e01b0");
#endif

    switch (ctx->pc) {
        case 0x2e01e4u: goto label_2e01e4;
        case 0x2e024cu: goto label_2e024c;
        case 0x2e025cu: goto label_2e025c;
        case 0x2e0278u: goto label_2e0278;
        case 0x2e02a0u: goto label_2e02a0;
        case 0x2e02b8u: goto label_2e02b8;
        case 0x2e02c0u: goto label_2e02c0;
        case 0x2e02c8u: goto label_2e02c8;
        case 0x2e02e8u: goto label_2e02e8;
        case 0x2e0308u: goto label_2e0308;
        default: break;
    }

    ctx->pc = 0x2e01b0u;

    // 0x2e01b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2e01b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2e01b4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2e01b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e01b8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2e01b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2e01bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e01bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2e01c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2e01c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2e01c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e01c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e01c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e01c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e01cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e01ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e01d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e01d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e01d4: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x2e01d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2e01d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e01d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e01dc: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E01DCu;
    {
        const bool branch_taken_0x2e01dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E01E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01DCu;
        // 0x2e01e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e01dc) {
            ctx->pc = 0x2E0200u;
            goto label_2e0200;
        }
    }
    ctx->pc = 0x2E01E4u;
label_2e01e4:
    // 0x2e01e4: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2e01e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2e01e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e01e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2e01ec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e01ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2e01f0: 0x0  nop
    ctx->pc = 0x2e01f0u;
    // NOP
    // 0x2e01f4: 0x0  nop
    ctx->pc = 0x2e01f4u;
    // NOP
    // 0x2e01f8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2E01F8u;
    {
        const bool branch_taken_0x2e01f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e01f8) {
            ctx->pc = 0x2E01E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e01e4;
        }
    }
    ctx->pc = 0x2E0200u;
label_2e0200:
    // 0x2e0200: 0x12400041  beqz        $s2, . + 4 + (0x41 << 2)
    ctx->pc = 0x2E0200u;
    {
        const bool branch_taken_0x2e0200 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0200) {
            ctx->pc = 0x2E0308u;
            goto label_2e0308;
        }
    }
    ctx->pc = 0x2E0208u;
    // 0x2e0208: 0x1220003f  beqz        $s1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2E0208u;
    {
        const bool branch_taken_0x2e0208 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0208) {
            ctx->pc = 0x2E0308u;
            goto label_2e0308;
        }
    }
    ctx->pc = 0x2E0210u;
    // 0x2e0210: 0x82420005  lb          $v0, 0x5($s2)
    ctx->pc = 0x2e0210u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x2e0214: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2e0214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e0218: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E0218u;
    {
        const bool branch_taken_0x2e0218 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2E021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0218u;
        // 0x2e021c: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0218) {
            ctx->pc = 0x2E022Cu;
            goto label_2e022c;
        }
    }
    ctx->pc = 0x2E0220u;
    // 0x2e0220: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E0220u;
    {
        const bool branch_taken_0x2e0220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0220) {
            ctx->pc = 0x2E022Cu;
            goto label_2e022c;
        }
    }
    ctx->pc = 0x2E0228u;
    // 0x2e0228: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e0228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e022c:
    // 0x2e022c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2e022cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2e0230: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2e0230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2e0234: 0x245000b8  addiu       $s0, $v0, 0xB8
    ctx->pc = 0x2e0234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 184));
    // 0x2e0238: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x2e0238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
    // 0x2e023c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2e023cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2e0240: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2E0240u;
    {
        const bool branch_taken_0x2e0240 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0240u;
        // 0x2e0244: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0240) {
            ctx->pc = 0x2E0270u;
            goto label_2e0270;
        }
    }
    ctx->pc = 0x2E0248u;
    // 0x2e0248: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2e0248u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e024c:
    // 0x2e024c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e024cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2e0250: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e0250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0254: 0xc0b6fa4  jal         func_2DBE90
    ctx->pc = 0x2E0254u;
    SET_GPR_U32(ctx, 31, 0x2E025Cu);
    ctx->pc = 0x2E0258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0254u;
    // 0x2e0258: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE90u, 0x2E0254u, 0x2E025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E025Cu;
label_2e025c:
    // 0x2e025c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e025cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2e0260: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2e0260u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2e0264: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x2e0264u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2e0268: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2E0268u;
    {
        const bool branch_taken_0x2e0268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0268u;
        // 0x2e026c: 0x26730024  addiu       $s3, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0268) {
            ctx->pc = 0x2E024Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e024c;
        }
    }
    ctx->pc = 0x2E0270u;
label_2e0270:
    // 0x2e0270: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2E0270u;
    SET_GPR_U32(ctx, 31, 0x2E0278u);
    ctx->pc = 0x2E0274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0270u;
    // 0x2e0274: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2E0270u, 0x2E0278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0278u;
label_2e0278:
    // 0x2e0278: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2e0278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2e027c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2e027cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x2e0280: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e0280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2e0284: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E0284u;
    {
        const bool branch_taken_0x2e0284 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2e0284) {
            ctx->pc = 0x2E0290u;
            goto label_2e0290;
        }
    }
    ctx->pc = 0x2E028Cu;
    // 0x2e028c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e028cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e0290:
    // 0x2e0290: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2e0290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2e0294: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2e0294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2e0298: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2E0298u;
    SET_GPR_U32(ctx, 31, 0x2E02A0u);
    ctx->pc = 0x2E029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0298u;
    // 0x2e029c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2E0298u, 0x2E02A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E02A0u;
label_2e02a0:
    // 0x2e02a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e02a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2e02a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2e02a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2e02a8: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2e02a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2e02ac: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E02ACu;
    {
        const bool branch_taken_0x2e02ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E02B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02ACu;
        // 0x2e02b0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e02ac) {
            ctx->pc = 0x2E02C0u;
            goto label_2e02c0;
        }
    }
    ctx->pc = 0x2E02B4u;
    // 0x2e02b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e02b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e02b8:
    // 0x2e02b8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2E02B8u;
    {
        const bool branch_taken_0x2e02b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E02BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02B8u;
        // 0x2e02bc: 0xa2430001  sb          $v1, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e02b8) {
            ctx->pc = 0x2E0308u;
            goto label_2e0308;
        }
    }
    ctx->pc = 0x2E02C0u;
label_2e02c0:
    // 0x2e02c0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2e02c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e02c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2e02c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e02c8:
    // 0x2e02c8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e02c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2e02cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e02ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2e02d0: 0x82480004  lb          $t0, 0x4($s2)
    ctx->pc = 0x2e02d0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2e02d4: 0x8e4600a8  lw          $a2, 0xA8($s2)
    ctx->pc = 0x2e02d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
    // 0x2e02d8: 0x8e4700ac  lw          $a3, 0xAC($s2)
    ctx->pc = 0x2e02d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 172)));
    // 0x2e02dc: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x2e02dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2e02e0: 0xc0b7000  jal         func_2DC000
    ctx->pc = 0x2E02E0u;
    SET_GPR_U32(ctx, 31, 0x2E02E8u);
    ctx->pc = 0x2E02E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E02E0u;
    // 0x2e02e4: 0x542821  addu        $a1, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC000u, 0x2E02E0u, 0x2E02E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E02E8u;
label_2e02e8:
    // 0x2e02e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2e02e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2e02ec: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2e02ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2e02f0: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x2e02f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x2e02f4: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x2e02f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2e02f8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x2E02F8u;
    {
        const bool branch_taken_0x2e02f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E02FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02F8u;
        // 0x2e02fc: 0x26730024  addiu       $s3, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e02f8) {
            ctx->pc = 0x2E02C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e02c8;
        }
    }
    ctx->pc = 0x2E0300u;
    // 0x2e0300: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2E0300u;
    {
        const bool branch_taken_0x2e0300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0300u;
        // 0x2e0304: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0300) {
            ctx->pc = 0x2E02B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e02b8;
        }
    }
    ctx->pc = 0x2E0308u;
label_2e0308:
    // 0x2e0308: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2e0308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2e030c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e030cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2e0310: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2e0310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e0314: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e0314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e0318: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e0318u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e031c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e031cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e0320: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e0320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e0324: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0324u;
        // 0x2e0328: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E032Cu;
    // 0x2e032c: 0x0  nop
    ctx->pc = 0x2e032cu;
    // NOP
    ctx->pc = 0x2e0330u;
}
