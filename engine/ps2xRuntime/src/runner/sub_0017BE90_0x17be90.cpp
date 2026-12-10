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

// Function: sub_0017BE90
// Address: 0x17be90 - 0x17bf80
void sub_0017BE90_0x17be90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017BE90_0x17be90");
#endif

    switch (ctx->pc) {
        case 0x17befcu: goto label_17befc;
        case 0x17bf04u: goto label_17bf04;
        case 0x17bf18u: goto label_17bf18;
        case 0x17bf40u: goto label_17bf40;
        default: break;
    }

    ctx->pc = 0x17be90u;

    // 0x17be90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17be90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17be94: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17be94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17be98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17be98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17be9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17be9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17bea0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17bea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17bea4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x17bea4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17bea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17beac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17beacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17beb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17beb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17beb4: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x17beb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17beb8: 0xac53f910  sw          $s3, -0x6F0($v0)
    ctx->pc = 0x17beb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x4FF910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF910u, _value); } while (0);
    // 0x17bebc: 0x68080  sll         $s0, $a2, 2
    ctx->pc = 0x17bebcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x17bec0: 0x12102b  sltu        $v0, $zero, $s2
    ctx->pc = 0x17bec0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x17bec4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17bec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bec8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x17bec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x17becc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x17beccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x17bed0: 0x24429730  addiu       $v0, $v0, -0x68D0
    ctx->pc = 0x17bed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940464));
    // 0x17bed4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17bed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17bed8: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x17bed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x17bedc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bee0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bee4: 0xac47f918  sw          $a3, -0x6E8($v0)
    ctx->pc = 0x17bee4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4FF918u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF918u, _value); } while (0);
    // 0x17bee8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17beec: 0xac48f91c  sw          $t0, -0x6E4($v0)
    ctx->pc = 0x17beecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4FF91Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF91Cu, _value); } while (0);
    // 0x17bef0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x17bef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17bef4: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x17BEF4u;
    SET_GPR_U32(ctx, 31, 0x17BEFCu);
    ctx->pc = 0x17BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BEF4u;
    // 0x17bef8: 0xac62f914  sw          $v0, -0x6EC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x17BEF4u, 0x17BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BEFCu;
label_17befc:
    // 0x17befc: 0xc053d14  jal         func_14F450
    ctx->pc = 0x17BEFCu;
    SET_GPR_U32(ctx, 31, 0x17BF04u);
    ctx->pc = 0x17BF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BEFCu;
    // 0x17bf00: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x17BEFCu, 0x17BF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF04u;
label_17bf04:
    // 0x17bf04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bf04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bf08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17bf08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bf0c: 0xac62f920  sw          $v0, -0x6E0($v1)
    ctx->pc = 0x17bf0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FF920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF920u, _value); } while (0);
    // 0x17bf10: 0xc070482  jal         func_1C1208
    ctx->pc = 0x17BF10u;
    SET_GPR_U32(ctx, 31, 0x17BF18u);
    ctx->pc = 0x17BF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BF10u;
    // 0x17bf14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x17BF10u, 0x17BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF18u;
label_17bf18:
    // 0x17bf18: 0x12202b  sltu        $a0, $zero, $s2
    ctx->pc = 0x17bf18u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x17bf1c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x17bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x17bf20: 0x24639730  addiu       $v1, $v1, -0x68D0
    ctx->pc = 0x17bf20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940464));
    // 0x17bf24: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x17bf24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17bf28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17bf28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17bf2c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x17bf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x17bf30: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BF30u;
    {
        const bool branch_taken_0x17bf30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x17BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BF30u;
        // 0x17bf34: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bf30) {
            ctx->pc = 0x17BF40u;
            goto label_17bf40;
        }
    }
    ctx->pc = 0x17BF38u;
    // 0x17bf38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17BF38u;
    {
        const bool branch_taken_0x17bf38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bf38) {
            ctx->pc = 0x17BF44u;
            goto label_17bf44;
        }
    }
    ctx->pc = 0x17BF40u;
label_17bf40:
    // 0x17bf40: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x17bf40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_17bf44:
    // 0x17bf44: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bf44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bf48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17bf48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bf4c: 0xac65f924  sw          $a1, -0x6DC($v1)
    ctx->pc = 0x17bf4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FF924u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF924u, _value); } while (0);
    // 0x17bf50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bf50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bf54: 0xa064f92c  sb          $a0, -0x6D4($v1)
    ctx->pc = 0x17bf54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF92Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF92Cu, _value); } while (0);
    // 0x17bf58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17bf58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17bf5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17bf5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17bf60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17bf60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17bf64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17bf64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17bf68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17bf68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17bf6c: 0x3e00008  jr          $ra
    ctx->pc = 0x17BF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BF6Cu;
        // 0x17bf70: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BF74u;
    // 0x17bf74: 0x0  nop
    ctx->pc = 0x17bf74u;
    // NOP
    // 0x17bf78: 0x0  nop
    ctx->pc = 0x17bf78u;
    // NOP
    // 0x17bf7c: 0x0  nop
    ctx->pc = 0x17bf7cu;
    // NOP
    ctx->pc = 0x17bf80u;
}
