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

// Function: sub_0019DC20
// Address: 0x19dc20 - 0x19de90
void sub_0019DC20_0x19dc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DC20_0x19dc20");
#endif

    switch (ctx->pc) {
        case 0x19dc54u: goto label_19dc54;
        case 0x19dc94u: goto label_19dc94;
        case 0x19dca8u: goto label_19dca8;
        case 0x19dcd4u: goto label_19dcd4;
        case 0x19dce4u: goto label_19dce4;
        case 0x19dcf8u: goto label_19dcf8;
        case 0x19dd40u: goto label_19dd40;
        case 0x19dd54u: goto label_19dd54;
        case 0x19dd80u: goto label_19dd80;
        case 0x19dd90u: goto label_19dd90;
        case 0x19dda4u: goto label_19dda4;
        case 0x19ddecu: goto label_19ddec;
        case 0x19de00u: goto label_19de00;
        case 0x19de2cu: goto label_19de2c;
        case 0x19de3cu: goto label_19de3c;
        case 0x19de50u: goto label_19de50;
        case 0x19de60u: goto label_19de60;
        default: break;
    }

    ctx->pc = 0x19dc20u;

    // 0x19dc20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x19dc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x19dc24: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x19dc24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x19dc28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19dc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19dc2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19dc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19dc30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19dc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19dc34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19dc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19dc38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19dc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19dc3c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19dc3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dc40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19dc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19dc44: 0x8c910044  lw          $s1, 0x44($a0)
    ctx->pc = 0x19dc44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x19dc48: 0x26300020  addiu       $s0, $s1, 0x20
    ctx->pc = 0x19dc48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x19dc4c: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19DC4Cu;
    SET_GPR_U32(ctx, 31, 0x19DC54u);
    ctx->pc = 0x19DC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DC4Cu;
    // 0x19dc50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19DC4Cu, 0x19DC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DC54u;
label_19dc54:
    // 0x19dc54: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19dc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x19dc58: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19dc58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19dc5c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x19DC5Cu;
    {
        const bool branch_taken_0x19dc5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dc5c) {
            ctx->pc = 0x19DD00u;
            goto label_19dd00;
        }
    }
    ctx->pc = 0x19DC64u;
    // 0x19dc64: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dc68: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x19dc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19dc6c: 0x9442f9d8  lhu         $v0, -0x628($v0)
    ctx->pc = 0x19dc6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x4FF9D8u));
    // 0x19dc70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19dc70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19dc74: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x19dc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19dc78: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x19dc78u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19dc7c: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19DC7Cu;
    {
        const bool branch_taken_0x19dc7c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dc7c) {
            ctx->pc = 0x19DC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19DC7Cu;
            // 0x19dc80: 0x8c740000  lw          $s4, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19DC84u;
            goto label_19dc84;
        }
    }
    ctx->pc = 0x19DC84u;
label_19dc84:
    // 0x19dc84: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x19dc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x19dc88: 0x24550020  addiu       $s5, $v0, 0x20
    ctx->pc = 0x19dc88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x19dc8c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x19DC8Cu;
    SET_GPR_U32(ctx, 31, 0x19DC94u);
    ctx->pc = 0x19DC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DC8Cu;
    // 0x19dc90: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x19DC8Cu, 0x19DC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DC94u;
label_19dc94:
    // 0x19dc94: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19dc94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dc98: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19dc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dc9c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x19dc9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dca0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x19DCA0u;
    SET_GPR_U32(ctx, 31, 0x19DCA8u);
    ctx->pc = 0x19DCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DCA0u;
    // 0x19dca4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x19DCA0u, 0x19DCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DCA8u;
label_19dca8:
    // 0x19dca8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dcac: 0xac53fe14  sw          $s3, -0x1EC($v0)
    ctx->pc = 0x19dcacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x4FFE14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE14u, _value); } while (0);
    // 0x19dcb0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x19dcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19dcb4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x19DCB4u;
    {
        const bool branch_taken_0x19dcb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dcb4) {
            ctx->pc = 0x19DD00u;
            goto label_19dd00;
        }
    }
    ctx->pc = 0x19DCBCu;
    // 0x19dcbc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19dcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19dcc0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dcc4: 0x8c74fe14  lw          $s4, -0x1EC($v1)
    ctx->pc = 0x19dcc4u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x4FFE14u));
    // 0x19dcc8: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x19dcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x19dccc: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19DCCCu;
    SET_GPR_U32(ctx, 31, 0x19DCD4u);
    ctx->pc = 0x19DCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DCCCu;
    // 0x19dcd0: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19DCCCu, 0x19DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DCD4u;
label_19dcd4:
    // 0x19dcd4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19dcd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dcd8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19dcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dcdc: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19DCDCu;
    SET_GPR_U32(ctx, 31, 0x19DCE4u);
    ctx->pc = 0x19DCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DCDCu;
    // 0x19dce0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19DCDCu, 0x19DCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DCE4u;
label_19dce4:
    // 0x19dce4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dce8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19dce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19dcec: 0x8c44fe14  lw          $a0, -0x1EC($v0)
    ctx->pc = 0x19dcecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE14u));
    // 0x19dcf0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19DCF0u;
    SET_GPR_U32(ctx, 31, 0x19DCF8u);
    ctx->pc = 0x19DCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DCF0u;
    // 0x19dcf4: 0xac73fa10  sw          $s3, -0x5F0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965776), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19DCF0u, 0x19DCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DCF8u;
label_19dcf8:
    // 0x19dcf8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dcfc: 0xac40fe14  sw          $zero, -0x1EC($v0)
    ctx->pc = 0x19dcfcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE14u, _value); } while (0);
label_19dd00:
    // 0x19dd00: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19dd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x19dd04: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x19dd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x19dd08: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x19DD08u;
    {
        const bool branch_taken_0x19dd08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dd08) {
            ctx->pc = 0x19DDACu;
            goto label_19ddac;
        }
    }
    ctx->pc = 0x19DD10u;
    // 0x19dd10: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dd14: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x19dd14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19dd18: 0x9442f9dc  lhu         $v0, -0x624($v0)
    ctx->pc = 0x19dd18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x4FF9DCu));
    // 0x19dd1c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19dd20: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x19dd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19dd24: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x19dd24u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19dd28: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19DD28u;
    {
        const bool branch_taken_0x19dd28 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dd28) {
            ctx->pc = 0x19DD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19DD28u;
            // 0x19dd2c: 0x8c740000  lw          $s4, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19DD30u;
            goto label_19dd30;
        }
    }
    ctx->pc = 0x19DD30u;
label_19dd30:
    // 0x19dd30: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x19dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x19dd34: 0x24550020  addiu       $s5, $v0, 0x20
    ctx->pc = 0x19dd34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x19dd38: 0xc053d14  jal         func_14F450
    ctx->pc = 0x19DD38u;
    SET_GPR_U32(ctx, 31, 0x19DD40u);
    ctx->pc = 0x19DD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DD38u;
    // 0x19dd3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x19DD38u, 0x19DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD40u;
label_19dd40:
    // 0x19dd40: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19dd40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dd44: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19dd44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dd48: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x19dd48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dd4c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x19DD4Cu;
    SET_GPR_U32(ctx, 31, 0x19DD54u);
    ctx->pc = 0x19DD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DD4Cu;
    // 0x19dd50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x19DD4Cu, 0x19DD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD54u;
label_19dd54:
    // 0x19dd54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dd58: 0xac53fe18  sw          $s3, -0x1E8($v0)
    ctx->pc = 0x19dd58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x4FFE18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE18u, _value); } while (0);
    // 0x19dd5c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x19dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19dd60: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x19DD60u;
    {
        const bool branch_taken_0x19dd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dd60) {
            ctx->pc = 0x19DDACu;
            goto label_19ddac;
        }
    }
    ctx->pc = 0x19DD68u;
    // 0x19dd68: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19dd68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19dd6c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dd70: 0x8c74fe18  lw          $s4, -0x1E8($v1)
    ctx->pc = 0x19dd70u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x4FFE18u));
    // 0x19dd74: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x19dd74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x19dd78: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19DD78u;
    SET_GPR_U32(ctx, 31, 0x19DD80u);
    ctx->pc = 0x19DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DD78u;
    // 0x19dd7c: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19DD78u, 0x19DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD80u;
label_19dd80:
    // 0x19dd80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19dd80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dd84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19dd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dd88: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19DD88u;
    SET_GPR_U32(ctx, 31, 0x19DD90u);
    ctx->pc = 0x19DD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DD88u;
    // 0x19dd8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19DD88u, 0x19DD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD90u;
label_19dd90:
    // 0x19dd90: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dd94: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19dd94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19dd98: 0x8c44fe18  lw          $a0, -0x1E8($v0)
    ctx->pc = 0x19dd98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE18u));
    // 0x19dd9c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19DD9Cu;
    SET_GPR_U32(ctx, 31, 0x19DDA4u);
    ctx->pc = 0x19DDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DD9Cu;
    // 0x19dda0: 0xac73fa14  sw          $s3, -0x5EC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965780), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19DD9Cu, 0x19DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DDA4u;
label_19dda4:
    // 0x19dda4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dda4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dda8: 0xac40fe18  sw          $zero, -0x1E8($v0)
    ctx->pc = 0x19dda8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE18u, _value); } while (0);
label_19ddac:
    // 0x19ddac: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19ddacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x19ddb0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x19ddb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x19ddb4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x19DDB4u;
    {
        const bool branch_taken_0x19ddb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ddb4) {
            ctx->pc = 0x19DE58u;
            goto label_19de58;
        }
    }
    ctx->pc = 0x19DDBCu;
    // 0x19ddbc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ddc0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x19ddc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19ddc4: 0x9442f9e0  lhu         $v0, -0x620($v0)
    ctx->pc = 0x19ddc4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x4FF9E0u));
    // 0x19ddc8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19ddc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19ddcc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x19ddccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19ddd0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x19ddd0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19ddd4: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19DDD4u;
    {
        const bool branch_taken_0x19ddd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ddd4) {
            ctx->pc = 0x19DDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19DDD4u;
            // 0x19ddd8: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19DDDCu;
            goto label_19dddc;
        }
    }
    ctx->pc = 0x19DDDCu;
label_19dddc:
    // 0x19dddc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19dddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19dde0: 0x24530020  addiu       $s3, $v0, 0x20
    ctx->pc = 0x19dde0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x19dde4: 0xc053d14  jal         func_14F450
    ctx->pc = 0x19DDE4u;
    SET_GPR_U32(ctx, 31, 0x19DDECu);
    ctx->pc = 0x19DDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DDE4u;
    // 0x19dde8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x19DDE4u, 0x19DDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DDECu;
label_19ddec:
    // 0x19ddec: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x19ddecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ddf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19ddf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ddf4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x19ddf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ddf8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x19DDF8u;
    SET_GPR_U32(ctx, 31, 0x19DE00u);
    ctx->pc = 0x19DDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DDF8u;
    // 0x19ddfc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x19DDF8u, 0x19DE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE00u;
label_19de00:
    // 0x19de00: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19de00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19de04: 0xac54fe1c  sw          $s4, -0x1E4($v0)
    ctx->pc = 0x19de04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x4FFE1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE1Cu, _value); } while (0);
    // 0x19de08: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x19de08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19de0c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x19DE0Cu;
    {
        const bool branch_taken_0x19de0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19de0c) {
            ctx->pc = 0x19DE58u;
            goto label_19de58;
        }
    }
    ctx->pc = 0x19DE14u;
    // 0x19de14: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19de14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19de18: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19de18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19de1c: 0x8c70fe1c  lw          $s0, -0x1E4($v1)
    ctx->pc = 0x19de1cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFE1Cu));
    // 0x19de20: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x19de20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19de24: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19DE24u;
    SET_GPR_U32(ctx, 31, 0x19DE2Cu);
    ctx->pc = 0x19DE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DE24u;
    // 0x19de28: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19DE24u, 0x19DE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE2Cu;
label_19de2c:
    // 0x19de2c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19de2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19de30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19de30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19de34: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19DE34u;
    SET_GPR_U32(ctx, 31, 0x19DE3Cu);
    ctx->pc = 0x19DE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DE34u;
    // 0x19de38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19DE34u, 0x19DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE3Cu;
label_19de3c:
    // 0x19de3c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19de40: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19de40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19de44: 0x8c44fe1c  lw          $a0, -0x1E4($v0)
    ctx->pc = 0x19de44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE1Cu));
    // 0x19de48: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19DE48u;
    SET_GPR_U32(ctx, 31, 0x19DE50u);
    ctx->pc = 0x19DE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DE48u;
    // 0x19de4c: 0xac72fa18  sw          $s2, -0x5E8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965784), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19DE48u, 0x19DE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE50u;
label_19de50:
    // 0x19de50: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19de50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19de54: 0xac40fe1c  sw          $zero, -0x1E4($v0)
    ctx->pc = 0x19de54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE1Cu, _value); } while (0);
label_19de58:
    // 0x19de58: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19DE58u;
    SET_GPR_U32(ctx, 31, 0x19DE60u);
    ctx->pc = 0x19DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DE58u;
    // 0x19de5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19DE58u, 0x19DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE60u;
label_19de60:
    // 0x19de60: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x19de60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19de64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19de64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19de68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19de68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19de6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19de6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19de70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19de70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19de74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19de74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19de78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19de78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19de7c: 0x3e00008  jr          $ra
    ctx->pc = 0x19DE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE7Cu;
        // 0x19de80: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DE84u;
    // 0x19de84: 0x0  nop
    ctx->pc = 0x19de84u;
    // NOP
    // 0x19de88: 0x0  nop
    ctx->pc = 0x19de88u;
    // NOP
    // 0x19de8c: 0x0  nop
    ctx->pc = 0x19de8cu;
    // NOP
    ctx->pc = 0x19de90u;
}
