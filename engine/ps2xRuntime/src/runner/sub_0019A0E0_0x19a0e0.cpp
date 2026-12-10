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

// Function: sub_0019A0E0
// Address: 0x19a0e0 - 0x19a1b0
void sub_0019A0E0_0x19a0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A0E0_0x19a0e0");
#endif

    switch (ctx->pc) {
        case 0x19a11cu: goto label_19a11c;
        case 0x19a138u: goto label_19a138;
        case 0x19a148u: goto label_19a148;
        case 0x19a158u: goto label_19a158;
        case 0x19a174u: goto label_19a174;
        case 0x19a194u: goto label_19a194;
        default: break;
    }

    ctx->pc = 0x19a0e0u;

    // 0x19a0e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19a0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19a0e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a0e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19a0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19a0ec: 0x24042751  addiu       $a0, $zero, 0x2751
    ctx->pc = 0x19a0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    // 0x19a0f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19a0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19a0f4: 0xac40fd90  sw          $zero, -0x270($v0)
    ctx->pc = 0x19a0f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD90u, _value); } while (0);
    // 0x19a0f8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a0fc: 0xac40fd94  sw          $zero, -0x26C($v0)
    ctx->pc = 0x19a0fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD94u, _value); } while (0);
    // 0x19a100: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a104: 0xac40fd98  sw          $zero, -0x268($v0)
    ctx->pc = 0x19a104u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD98u, _value); } while (0);
    // 0x19a108: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a10c: 0xa440fd9c  sh          $zero, -0x264($v0)
    ctx->pc = 0x19a10cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD9Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFD9Cu, _value); } while (0);
    // 0x19a110: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a114: 0xc050250  jal         func_140940
    ctx->pc = 0x19A114u;
    SET_GPR_U32(ctx, 31, 0x19A11Cu);
    ctx->pc = 0x19A118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A114u;
    // 0x19a118: 0xa440fd9e  sh          $zero, -0x262($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294966686), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x19A114u, 0x19A11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A11Cu;
label_19a11c:
    // 0x19a11c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a11cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a120: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x19A120u;
    {
        const bool branch_taken_0x19a120 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a120) {
            ctx->pc = 0x19A194u;
            goto label_19a194;
        }
    }
    ctx->pc = 0x19A128u;
    // 0x19a128: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a12c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a130: 0xc050230  jal         func_1408C0
    ctx->pc = 0x19A130u;
    SET_GPR_U32(ctx, 31, 0x19A138u);
    ctx->pc = 0x19A134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A130u;
    // 0x19a134: 0xac50fd90  sw          $s0, -0x270($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294966672), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x19A130u, 0x19A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A138u;
label_19a138:
    // 0x19a138: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a13c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a140: 0xc052d64  jal         func_14B590
    ctx->pc = 0x19A140u;
    SET_GPR_U32(ctx, 31, 0x19A148u);
    ctx->pc = 0x19A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A140u;
    // 0x19a144: 0xac62fd94  sw          $v0, -0x26C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966676), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B590u, 0x19A140u, 0x19A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A148u;
label_19a148:
    // 0x19a148: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a14c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a150: 0xc052d74  jal         func_14B5D0
    ctx->pc = 0x19A150u;
    SET_GPR_U32(ctx, 31, 0x19A158u);
    ctx->pc = 0x19A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A150u;
    // 0x19a154: 0xa462fd9c  sh          $v0, -0x264($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294966684), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5D0u, 0x19A150u, 0x19A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A158u;
label_19a158:
    // 0x19a158: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19a158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19a15c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a15cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a160: 0xa482fd9e  sh          $v0, -0x262($a0)
    ctx->pc = 0x19a160u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD9Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFD9Eu, _value); } while (0);
    // 0x19a164: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a168: 0x9445fd9e  lhu         $a1, -0x262($v0)
    ctx->pc = 0x19a168u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x4FFD9Eu));
    // 0x19a16c: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19A16Cu;
    SET_GPR_U32(ctx, 31, 0x19A174u);
    ctx->pc = 0x19A170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A16Cu;
    // 0x19a170: 0x8464fa32  lh          $a0, -0x5CE($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294965810)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19A16Cu, 0x19A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A174u;
label_19a174:
    // 0x19a174: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19a174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19a178: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a17c: 0xac82fd98  sw          $v0, -0x268($a0)
    ctx->pc = 0x19a17cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD98u, _value); } while (0);
    // 0x19a180: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19a180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a184: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a188: 0x8c45fd94  lw          $a1, -0x26C($v0)
    ctx->pc = 0x19a188u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD94u));
    // 0x19a18c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x19A18Cu;
    SET_GPR_U32(ctx, 31, 0x19A194u);
    ctx->pc = 0x19A190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A18Cu;
    // 0x19a190: 0x9466fd9e  lhu         $a2, -0x262($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966686)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x19A18Cu, 0x19A194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A194u;
label_19a194:
    // 0x19a194: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19a194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a198: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a19c: 0x3e00008  jr          $ra
    ctx->pc = 0x19A19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A19Cu;
        // 0x19a1a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A1A4u;
    // 0x19a1a4: 0x0  nop
    ctx->pc = 0x19a1a4u;
    // NOP
    // 0x19a1a8: 0x0  nop
    ctx->pc = 0x19a1a8u;
    // NOP
    // 0x19a1ac: 0x0  nop
    ctx->pc = 0x19a1acu;
    // NOP
    ctx->pc = 0x19a1b0u;
}
