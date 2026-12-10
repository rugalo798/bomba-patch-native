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

// Function: sub_00319FC0
// Address: 0x319fc0 - 0x31a160
void sub_00319FC0_0x319fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00319FC0_0x319fc0");
#endif

    switch (ctx->pc) {
        case 0x31a004u: goto label_31a004;
        case 0x31a014u: goto label_31a014;
        case 0x31a01cu: goto label_31a01c;
        case 0x31a030u: goto label_31a030;
        case 0x31a03cu: goto label_31a03c;
        case 0x31a044u: goto label_31a044;
        case 0x31a04cu: goto label_31a04c;
        case 0x31a060u: goto label_31a060;
        case 0x31a088u: goto label_31a088;
        case 0x31a0b4u: goto label_31a0b4;
        case 0x31a0d0u: goto label_31a0d0;
        case 0x31a0ecu: goto label_31a0ec;
        case 0x31a11cu: goto label_31a11c;
        case 0x31a12cu: goto label_31a12c;
        default: break;
    }

    ctx->pc = 0x319fc0u;

    // 0x319fc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x319fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x319fc4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x319fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x319fc8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x319fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x319fcc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x319fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x319fd0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x319fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x319fd4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x319fd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319fd8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x319fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x319fdc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x319fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319fe0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x319fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x319fe4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x319fe4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319fe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x319fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x319fec: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x319fecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319ff0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x319ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x319ff4: 0x8cb00048  lw          $s0, 0x48($a1)
    ctx->pc = 0x319ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x319ff8: 0x8cb10044  lw          $s1, 0x44($a1)
    ctx->pc = 0x319ff8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x319ffc: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x319FFCu;
    SET_GPR_U32(ctx, 31, 0x31A004u);
    ctx->pc = 0x31A000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319FFCu;
    // 0x31a000: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x319FFCu, 0x31A004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A004u;
label_31a004:
    // 0x31a004: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31A004u;
    {
        const bool branch_taken_0x31a004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a004) {
            ctx->pc = 0x31A008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A004u;
            // 0x31a008: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A014u;
            goto label_31a014;
        }
    }
    ctx->pc = 0x31A00Cu;
    // 0x31a00c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x31A00Cu;
    {
        const bool branch_taken_0x31a00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A00Cu;
        // 0x31a010: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a00c) {
            ctx->pc = 0x31A130u;
            goto label_31a130;
        }
    }
    ctx->pc = 0x31A014u;
label_31a014:
    // 0x31a014: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x31A014u;
    SET_GPR_U32(ctx, 31, 0x31A01Cu);
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x31A014u, 0x31A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A01Cu;
label_31a01c:
    // 0x31a01c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31a01cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a020: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x31a020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x31a024: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x31a024u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x31a028: 0xc0c9160  jal         func_324580
    ctx->pc = 0x31A028u;
    SET_GPR_U32(ctx, 31, 0x31A030u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x31A028u, 0x31A030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A030u;
label_31a030:
    // 0x31a030: 0x222902a  slt         $s2, $s1, $v0
    ctx->pc = 0x31a030u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31a034: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x31A034u;
    SET_GPR_U32(ctx, 31, 0x31A03Cu);
    ctx->pc = 0x31A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A034u;
    // 0x31a038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x31A034u, 0x31A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A03Cu;
label_31a03c:
    // 0x31a03c: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x31A03Cu;
    SET_GPR_U32(ctx, 31, 0x31A044u);
    ctx->pc = 0x31A040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A03Cu;
    // 0x31a040: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x31A03Cu, 0x31A044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A044u;
label_31a044:
    // 0x31a044: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x31A044u;
    SET_GPR_U32(ctx, 31, 0x31A04Cu);
    ctx->pc = 0x31A048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A044u;
    // 0x31a048: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x31A044u, 0x31A04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A04Cu;
label_31a04c:
    // 0x31a04c: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x31a04cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x31a050: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a054: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x31a054u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a058: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A058u;
    SET_GPR_U32(ctx, 31, 0x31A060u);
    ctx->pc = 0x31A05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A058u;
    // 0x31a05c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A058u, 0x31A060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A060u;
label_31a060:
    // 0x31a060: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x31a060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x31a064: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a068: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x31a068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x31a06c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x31a06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31a070: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x31a070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x31a074: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31a074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31a078: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31a078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31a07c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31a07cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a080: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A080u;
    SET_GPR_U32(ctx, 31, 0x31A088u);
    ctx->pc = 0x31A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A080u;
    // 0x31a084: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A080u, 0x31A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A088u;
label_31a088:
    // 0x31a088: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x31a088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x31a08c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a090: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31a090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31a094: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x31a094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31a098: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x31a098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x31a09c: 0x2829821  addu        $s3, $s4, $v0
    ctx->pc = 0x31a09cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x31a0a0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x31a0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31a0a4: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x31a0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x31a0a8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31a0a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a0ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A0ACu;
    SET_GPR_U32(ctx, 31, 0x31A0B4u);
    ctx->pc = 0x31A0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A0ACu;
    // 0x31a0b0: 0x2223024  and         $a2, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A0ACu, 0x31A0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A0B4u;
label_31a0b4:
    // 0x31a0b4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x31a0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31a0b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a0bc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31a0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x31a0c0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31a0c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31a0c4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31a0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31a0c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A0C8u;
    SET_GPR_U32(ctx, 31, 0x31A0D0u);
    ctx->pc = 0x31A0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A0C8u;
    // 0x31a0cc: 0x2223024  and         $a2, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A0C8u, 0x31A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A0D0u;
label_31a0d0:
    // 0x31a0d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31a0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31a0d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a0d8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x31a0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x31a0dc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x31a0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x31a0e0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31a0e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a0e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A0E4u;
    SET_GPR_U32(ctx, 31, 0x31A0ECu);
    ctx->pc = 0x31A0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A0E4u;
    // 0x31a0e8: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A0E4u, 0x31A0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A0ECu;
label_31a0ec:
    // 0x31a0ec: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x31a0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31a0f0: 0x2ac20018  slti        $v0, $s6, 0x18
    ctx->pc = 0x31a0f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x31a0f4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x31a0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31a0f8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31a0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31a0fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a100: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x31a100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x31a104: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x31a104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x31a108: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x31a108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x31a10c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x31a10cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a110: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x31a110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x31a114: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A114u;
    SET_GPR_U32(ctx, 31, 0x31A11Cu);
    ctx->pc = 0x31A118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A114u;
    // 0x31a118: 0x2223024  and         $a2, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A114u, 0x31A11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A11Cu;
label_31a11c:
    // 0x31a11c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a120: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x31a120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a124: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A124u;
    SET_GPR_U32(ctx, 31, 0x31A12Cu);
    ctx->pc = 0x31A128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A124u;
    // 0x31a128: 0x240500b8  addiu       $a1, $zero, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A124u, 0x31A12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A12Cu;
label_31a12c:
    // 0x31a12c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31a130:
    // 0x31a130: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x31a130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31a134: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x31a134u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31a138: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31a138u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31a13c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31a13cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31a140: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31a140u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31a144: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31a144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31a148: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31a148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31a14c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31a14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31a150: 0x3e00008  jr          $ra
    ctx->pc = 0x31A150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A150u;
        // 0x31a154: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A158u;
    // 0x31a158: 0x0  nop
    ctx->pc = 0x31a158u;
    // NOP
    // 0x31a15c: 0x0  nop
    ctx->pc = 0x31a15cu;
    // NOP
    ctx->pc = 0x31a160u;
}
