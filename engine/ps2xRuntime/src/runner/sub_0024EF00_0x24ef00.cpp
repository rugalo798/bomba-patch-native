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

// Function: sub_0024EF00
// Address: 0x24ef00 - 0x24f220
void sub_0024EF00_0x24ef00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EF00_0x24ef00");
#endif

    switch (ctx->pc) {
        case 0x24ef1cu: goto label_24ef1c;
        case 0x24ef2cu: goto label_24ef2c;
        case 0x24ef6cu: goto label_24ef6c;
        case 0x24ef9cu: goto label_24ef9c;
        case 0x24efd0u: goto label_24efd0;
        case 0x24eff8u: goto label_24eff8;
        case 0x24f008u: goto label_24f008;
        case 0x24f070u: goto label_24f070;
        case 0x24f0bcu: goto label_24f0bc;
        case 0x24f0c4u: goto label_24f0c4;
        case 0x24f0f0u: goto label_24f0f0;
        case 0x24f118u: goto label_24f118;
        case 0x24f150u: goto label_24f150;
        case 0x24f158u: goto label_24f158;
        case 0x24f160u: goto label_24f160;
        case 0x24f168u: goto label_24f168;
        default: break;
    }

    ctx->pc = 0x24ef00u;

    // 0x24ef00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ef00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ef04: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ef04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ef08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ef08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ef0c: 0x2484c940  addiu       $a0, $a0, -0x36C0
    ctx->pc = 0x24ef0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953280));
    // 0x24ef10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ef10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ef14: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24EF14u;
    SET_GPR_U32(ctx, 31, 0x24EF1Cu);
    ctx->pc = 0x24EF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EF14u;
    // 0x24ef18: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24EF14u, 0x24EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EF1Cu;
label_24ef1c:
    // 0x24ef1c: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x24ef1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x24ef20: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x24ef20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24ef24: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x24EF24u;
    SET_GPR_U32(ctx, 31, 0x24EF2Cu);
    ctx->pc = 0x24EF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EF24u;
    // 0x24ef28: 0x24a5ee70  addiu       $a1, $a1, -0x1190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x24EF24u, 0x24EF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EF2Cu;
label_24ef2c:
    // 0x24ef2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ef2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ef30: 0x3e00008  jr          $ra
    ctx->pc = 0x24EF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF30u;
        // 0x24ef34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EF38u;
    // 0x24ef38: 0x0  nop
    ctx->pc = 0x24ef38u;
    // NOP
    // 0x24ef3c: 0x0  nop
    ctx->pc = 0x24ef3cu;
    // NOP
    // 0x24ef40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24ef40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24ef44: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ef48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24ef48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24ef4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24ef4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24ef50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24ef50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24ef54: 0x8c44c954  lw          $a0, -0x36AC($v0)
    ctx->pc = 0x24ef54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C954u));
    // 0x24ef58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ef58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ef5c: 0x8c45c964  lw          $a1, -0x369C($v0)
    ctx->pc = 0x24ef5cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56C964u));
    // 0x24ef60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ef60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ef64: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24EF64u;
    SET_GPR_U32(ctx, 31, 0x24EF6Cu);
    ctx->pc = 0x24EF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EF64u;
    // 0x24ef68: 0x8c46c95c  lw          $a2, -0x36A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24EF64u, 0x24EF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EF6Cu;
label_24ef6c:
    // 0x24ef6c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ef70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ef74: 0x9064c96d  lbu         $a0, -0x3693($v1)
    ctx->pc = 0x24ef74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x56C96Du));
    // 0x24ef78: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x24ef78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x24ef7c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x24EF7Cu;
    {
        const bool branch_taken_0x24ef7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF7Cu;
        // 0x24ef80: 0x2442c948  addiu       $v0, $v0, -0x36B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ef7c) {
            ctx->pc = 0x24EF9Cu;
            goto label_24ef9c;
        }
    }
    ctx->pc = 0x24EF84u;
    // 0x24ef84: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ef84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ef88: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x24ef88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ef8c: 0x8463c952  lh          $v1, -0x36AE($v1)
    ctx->pc = 0x24ef8cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C952u));
    // 0x24ef90: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x24ef90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ef94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24EF94u;
    {
        const bool branch_taken_0x24ef94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF94u;
        // 0x24ef98: 0x246affff  addiu       $t2, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ef94) {
            ctx->pc = 0x24EFACu;
            goto label_24efac;
        }
    }
    ctx->pc = 0x24EF9Cu;
label_24ef9c:
    // 0x24ef9c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ef9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24efa0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x24efa0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24efa4: 0x8465c952  lh          $a1, -0x36AE($v1)
    ctx->pc = 0x24efa4u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x56C952u));
    // 0x24efa8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x24efa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24efac:
    // 0x24efac: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x24efacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x24efb0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x24EFB0u;
    {
        const bool branch_taken_0x24efb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24efb0) {
            ctx->pc = 0x24EFD0u;
            goto label_24efd0;
        }
    }
    ctx->pc = 0x24EFB8u;
    // 0x24efb8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24efb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24efbc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x24efbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24efc0: 0x8463c950  lh          $v1, -0x36B0($v1)
    ctx->pc = 0x24efc0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C950u));
    // 0x24efc4: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x24efc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24efc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24EFC8u;
    {
        const bool branch_taken_0x24efc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EFC8u;
        // 0x24efcc: 0x2469ffff  addiu       $t1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24efc8) {
            ctx->pc = 0x24EFE0u;
            goto label_24efe0;
        }
    }
    ctx->pc = 0x24EFD0u;
label_24efd0:
    // 0x24efd0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24efd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24efd4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24efd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24efd8: 0x8466c950  lh          $a2, -0x36B0($v1)
    ctx->pc = 0x24efd8u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56C950u));
    // 0x24efdc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x24efdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24efe0:
    // 0x24efe0: 0x11450021  beq         $t2, $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x24EFE0u;
    {
        const bool branch_taken_0x24efe0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 5));
        ctx->pc = 0x24EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EFE0u;
        // 0x24efe4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24efe0) {
            ctx->pc = 0x24F068u;
            goto label_24f068;
        }
    }
    ctx->pc = 0x24EFE8u;
    // 0x24efe8: 0x3c0f0057  lui         $t7, 0x57
    ctx->pc = 0x24efe8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)87 << 16));
    // 0x24efec: 0x3c0e0057  lui         $t6, 0x57
    ctx->pc = 0x24efecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)87 << 16));
    // 0x24eff0: 0x3c0d0057  lui         $t5, 0x57
    ctx->pc = 0x24eff0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)87 << 16));
    // 0x24eff4: 0x3c0c0057  lui         $t4, 0x57
    ctx->pc = 0x24eff4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)87 << 16));
label_24eff8:
    // 0x24eff8: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x24eff8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24effc: 0x11260016  beq         $t1, $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x24EFFCu;
    {
        const bool branch_taken_0x24effc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 6));
        ctx->pc = 0x24F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EFFCu;
        // 0x24f000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24effc) {
            ctx->pc = 0x24F058u;
            goto label_24f058;
        }
    }
    ctx->pc = 0x24F004u;
    // 0x24f004: 0x0  nop
    ctx->pc = 0x24f004u;
    // NOP
label_24f008:
    // 0x24f008: 0x85f0c950  lh          $s0, -0x36B0($t7)
    ctx->pc = 0x24f008u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294953296)));
    // 0x24f00c: 0x203c818  mult        $t9, $s0, $v1
    ctx->pc = 0x24f00cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 25, (int32_t)result); }
    // 0x24f010: 0x8dd1c968  lw          $s1, -0x3698($t6)
    ctx->pc = 0x24f010u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294953320)));
    // 0x24f014: 0x84580002  lh          $t8, 0x2($v0)
    ctx->pc = 0x24f014u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24f018: 0x85b0c958  lh          $s0, -0x36A8($t5)
    ctx->pc = 0x24f018u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 4294953304)));
    // 0x24f01c: 0x2398821  addu        $s1, $s1, $t9
    ctx->pc = 0x24f01cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 25)));
    // 0x24f020: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x24f020u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x24f024: 0x30ac021  addu        $t8, $t8, $t2
    ctx->pc = 0x24f024u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 10)));
    // 0x24f028: 0x92310000  lbu         $s1, 0x0($s1)
    ctx->pc = 0x24f028u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24f02c: 0x72188018  mult1       $s0, $s0, $t8
    ctx->pc = 0x24f02cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 24); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x24f030: 0x8d99c954  lw          $t9, -0x36AC($t4)
    ctx->pc = 0x24f030u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294953300)));
    // 0x24f034: 0x84580000  lh          $t8, 0x0($v0)
    ctx->pc = 0x24f034u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24f038: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24f038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24f03c: 0x330c821  addu        $t9, $t9, $s0
    ctx->pc = 0x24f03cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x24f040: 0x338c021  addu        $t8, $t9, $t8
    ctx->pc = 0x24f040u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 24)));
    // 0x24f044: 0x30bc021  addu        $t8, $t8, $t3
    ctx->pc = 0x24f044u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 11)));
    // 0x24f048: 0x1685821  addu        $t3, $t3, $t0
    ctx->pc = 0x24f048u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
    // 0x24f04c: 0x1566ffee  bne         $t3, $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x24F04Cu;
    {
        const bool branch_taken_0x24f04c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 6));
        ctx->pc = 0x24F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F04Cu;
        // 0x24f050: 0xa3110000  sb          $s1, 0x0($t8) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 24), 0), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f04c) {
            ctx->pc = 0x24F008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f008;
        }
    }
    ctx->pc = 0x24F054u;
    // 0x24f054: 0x0  nop
    ctx->pc = 0x24f054u;
    // NOP
label_24f058:
    // 0x24f058: 0x1475021  addu        $t2, $t2, $a3
    ctx->pc = 0x24f058u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x24f05c: 0x1545ffe6  bne         $t2, $a1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x24F05Cu;
    {
        const bool branch_taken_0x24f05c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 5));
        ctx->pc = 0x24F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F05Cu;
        // 0x24f060: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f05c) {
            ctx->pc = 0x24EFF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24eff8;
        }
    }
    ctx->pc = 0x24F064u;
    // 0x24f064: 0x0  nop
    ctx->pc = 0x24f064u;
    // NOP
label_24f068:
    // 0x24f068: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24F068u;
    SET_GPR_U32(ctx, 31, 0x24F070u);
    ctx->pc = 0x24F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F068u;
    // 0x24f06c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24F068u, 0x24F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F070u;
label_24f070:
    // 0x24f070: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24f070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f074: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24f074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f078: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24f078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f07c: 0x3e00008  jr          $ra
    ctx->pc = 0x24F07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F07Cu;
        // 0x24f080: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F084u;
    // 0x24f084: 0x0  nop
    ctx->pc = 0x24f084u;
    // NOP
    // 0x24f088: 0x0  nop
    ctx->pc = 0x24f088u;
    // NOP
    // 0x24f08c: 0x0  nop
    ctx->pc = 0x24f08cu;
    // NOP
    // 0x24f090: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24f090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24f094: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f098: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24f098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24f09c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24f09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24f0a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24f0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24f0a4: 0x8c44c954  lw          $a0, -0x36AC($v0)
    ctx->pc = 0x24f0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C954u));
    // 0x24f0a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f0ac: 0x8c45c964  lw          $a1, -0x369C($v0)
    ctx->pc = 0x24f0acu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56C964u));
    // 0x24f0b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f0b4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24F0B4u;
    SET_GPR_U32(ctx, 31, 0x24F0BCu);
    ctx->pc = 0x24F0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F0B4u;
    // 0x24f0b8: 0x8c46c95c  lw          $a2, -0x36A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24F0B4u, 0x24F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F0BCu;
label_24f0bc:
    // 0x24f0bc: 0xc093d5c  jal         func_24F570
    ctx->pc = 0x24F0BCu;
    SET_GPR_U32(ctx, 31, 0x24F0C4u);
    ctx->pc = 0x24F0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F0BCu;
    // 0x24f0c0: 0x27a4003c  addiu       $a0, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F570u, 0x24F0BCu, 0x24F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F0C4u;
label_24f0c4:
    // 0x24f0c4: 0x27b1003e  addiu       $s1, $sp, 0x3E
    ctx->pc = 0x24f0c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    // 0x24f0c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f0cc: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x24f0ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24f0d0: 0x27b0003a  addiu       $s0, $sp, 0x3A
    ctx->pc = 0x24f0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 58));
    // 0x24f0d4: 0x8442c952  lh          $v0, -0x36AE($v0)
    ctx->pc = 0x24f0d4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C952u));
    // 0x24f0d8: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x24f0d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x24f0dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24f0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24f0e0: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x24f0e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24f0e4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x24f0e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24f0e8: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x24F0E8u;
    {
        const bool branch_taken_0x24f0e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f0e8) {
            ctx->pc = 0x24F148u;
            goto label_24f148;
        }
    }
    ctx->pc = 0x24F0F0u;
label_24f0f0:
    // 0x24f0f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f0f4: 0x87a3003c  lh          $v1, 0x3C($sp)
    ctx->pc = 0x24f0f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24f0f8: 0x8442c950  lh          $v0, -0x36B0($v0)
    ctx->pc = 0x24f0f8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C950u));
    // 0x24f0fc: 0xa7a30038  sh          $v1, 0x38($sp)
    ctx->pc = 0x24f0fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x24f100: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24f100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24f104: 0x87a30038  lh          $v1, 0x38($sp)
    ctx->pc = 0x24f104u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24f108: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x24f108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24f10c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x24F10Cu;
    {
        const bool branch_taken_0x24f10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f10c) {
            ctx->pc = 0x24F158u;
            goto label_24f158;
        }
    }
    ctx->pc = 0x24F114u;
    // 0x24f114: 0x0  nop
    ctx->pc = 0x24f114u;
    // NOP
label_24f118:
    // 0x24f118: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x24f118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24f11c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f120: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x24f120u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24f124: 0x8442c952  lh          $v0, -0x36AE($v0)
    ctx->pc = 0x24f124u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C952u));
    // 0x24f128: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24f128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24f12c: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x24f12cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x24f130: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24f130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24f134: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x24f134u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24f138: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x24f138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24f13c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x24F13Cu;
    {
        const bool branch_taken_0x24f13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f13c) {
            ctx->pc = 0x24F0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f0f0;
        }
    }
    ctx->pc = 0x24F144u;
    // 0x24f144: 0x0  nop
    ctx->pc = 0x24f144u;
    // NOP
label_24f148:
    // 0x24f148: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24F148u;
    SET_GPR_U32(ctx, 31, 0x24F150u);
    ctx->pc = 0x24F14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F148u;
    // 0x24f14c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24F148u, 0x24F150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F150u;
label_24f150:
    // 0x24f150: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x24F150u;
    {
        const bool branch_taken_0x24f150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f150) {
            ctx->pc = 0x24F200u;
            goto label_24f200;
        }
    }
    ctx->pc = 0x24F158u;
label_24f158:
    // 0x24f158: 0xc093cfc  jal         func_24F3F0
    ctx->pc = 0x24F158u;
    SET_GPR_U32(ctx, 31, 0x24F160u);
    ctx->pc = 0x24F15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F158u;
    // 0x24f15c: 0x27a40038  addiu       $a0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F3F0u, 0x24F158u, 0x24F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F160u;
label_24f160:
    // 0x24f160: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x24F160u;
    {
        const bool branch_taken_0x24f160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f160) {
            ctx->pc = 0x24F1A0u;
            goto label_24f1a0;
        }
    }
    ctx->pc = 0x24F168u;
label_24f168:
    // 0x24f168: 0x87a40038  lh          $a0, 0x38($sp)
    ctx->pc = 0x24f168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24f16c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f170: 0x87a3003c  lh          $v1, 0x3C($sp)
    ctx->pc = 0x24f170u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24f174: 0x8442c950  lh          $v0, -0x36B0($v0)
    ctx->pc = 0x24f174u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C950u));
    // 0x24f178: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24f178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24f17c: 0xa7a40038  sh          $a0, 0x38($sp)
    ctx->pc = 0x24f17cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x24f180: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24f180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24f184: 0x87a30038  lh          $v1, 0x38($sp)
    ctx->pc = 0x24f184u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24f188: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x24f188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24f18c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x24F18Cu;
    {
        const bool branch_taken_0x24f18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f18c) {
            ctx->pc = 0x24F158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f158;
        }
    }
    ctx->pc = 0x24F194u;
    // 0x24f194: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x24F194u;
    {
        const bool branch_taken_0x24f194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f194) {
            ctx->pc = 0x24F118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f118;
        }
    }
    ctx->pc = 0x24F19Cu;
    // 0x24f19c: 0x0  nop
    ctx->pc = 0x24f19cu;
    // NOP
label_24f1a0:
    // 0x24f1a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f1a4: 0x86070000  lh          $a3, 0x0($s0)
    ctx->pc = 0x24f1a4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24f1a8: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x24f1a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24f1ac: 0x8442c950  lh          $v0, -0x36B0($v0)
    ctx->pc = 0x24f1acu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C950u));
    // 0x24f1b0: 0x87a60038  lh          $a2, 0x38($sp)
    ctx->pc = 0x24f1b0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24f1b4: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x24f1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x24f1b8: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x24f1b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x24f1bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f1c0: 0x87a3003c  lh          $v1, 0x3C($sp)
    ctx->pc = 0x24f1c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24f1c4: 0x8c44c968  lw          $a0, -0x3698($v0)
    ctx->pc = 0x24f1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C968u));
    // 0x24f1c8: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x24f1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x24f1cc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x24f1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24f1d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f1d4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24f1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24f1d8: 0x8442c958  lh          $v0, -0x36A8($v0)
    ctx->pc = 0x24f1d8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C958u));
    // 0x24f1dc: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x24f1dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24f1e0: 0x70471818  mult1       $v1, $v0, $a3
    ctx->pc = 0x24f1e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24f1e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f1e8: 0x8c42c954  lw          $v0, -0x36AC($v0)
    ctx->pc = 0x24f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C954u));
    // 0x24f1ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24f1f0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x24f1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x24f1f4: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x24F1F4u;
    {
        const bool branch_taken_0x24f1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F1F4u;
        // 0x24f1f8: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f1f4) {
            ctx->pc = 0x24F168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f168;
        }
    }
    ctx->pc = 0x24F1FCu;
    // 0x24f1fc: 0x0  nop
    ctx->pc = 0x24f1fcu;
    // NOP
label_24f200:
    // 0x24f200: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24f200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f204: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24f204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f208: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24f208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f20c: 0x3e00008  jr          $ra
    ctx->pc = 0x24F20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F20Cu;
        // 0x24f210: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F214u;
    // 0x24f214: 0x0  nop
    ctx->pc = 0x24f214u;
    // NOP
    // 0x24f218: 0x0  nop
    ctx->pc = 0x24f218u;
    // NOP
    // 0x24f21c: 0x0  nop
    ctx->pc = 0x24f21cu;
    // NOP
    ctx->pc = 0x24f220u;
}
