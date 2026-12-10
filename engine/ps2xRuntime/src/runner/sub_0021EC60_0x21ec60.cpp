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

// Function: sub_0021EC60
// Address: 0x21ec60 - 0x21ed70
void sub_0021EC60_0x21ec60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021EC60_0x21ec60");
#endif

    switch (ctx->pc) {
        case 0x21ec70u: goto label_21ec70;
        case 0x21ec84u: goto label_21ec84;
        case 0x21ec98u: goto label_21ec98;
        case 0x21ecacu: goto label_21ecac;
        case 0x21ecbcu: goto label_21ecbc;
        case 0x21ecf8u: goto label_21ecf8;
        case 0x21ed0cu: goto label_21ed0c;
        case 0x21ed20u: goto label_21ed20;
        default: break;
    }

    ctx->pc = 0x21ec60u;

    // 0x21ec60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ec60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ec64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ec64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ec68: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EC68u;
    SET_GPR_U32(ctx, 31, 0x21EC70u);
    ctx->pc = 0x21EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EC68u;
    // 0x21ec6c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EC68u, 0x21EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EC70u;
label_21ec70:
    // 0x21ec70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ec70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ec74: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EC74u;
    {
        const bool branch_taken_0x21ec74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ec74) {
            ctx->pc = 0x21EC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EC74u;
            // 0x21ec78: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EC84u;
            goto label_21ec84;
        }
    }
    ctx->pc = 0x21EC7Cu;
    // 0x21ec7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21EC7Cu;
    {
        const bool branch_taken_0x21ec7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EC7Cu;
        // 0x21ec80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ec7c) {
            ctx->pc = 0x21EC90u;
            goto label_21ec90;
        }
    }
    ctx->pc = 0x21EC84u;
label_21ec84:
    // 0x21ec84: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EC84u;
    {
        const bool branch_taken_0x21ec84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ec84) {
            ctx->pc = 0x21EC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EC84u;
            // 0x21ec88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EC90u;
            goto label_21ec90;
        }
    }
    ctx->pc = 0x21EC8Cu;
    // 0x21ec8c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21ec8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21ec90:
    // 0x21ec90: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EC90u;
    SET_GPR_U32(ctx, 31, 0x21EC98u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EC90u, 0x21EC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EC98u;
label_21ec98:
    // 0x21ec98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ec98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ec9c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EC9Cu;
    {
        const bool branch_taken_0x21ec9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ec9c) {
            ctx->pc = 0x21ECACu;
            goto label_21ecac;
        }
    }
    ctx->pc = 0x21ECA4u;
    // 0x21eca4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21ECA4u;
    {
        const bool branch_taken_0x21eca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ECA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ECA4u;
        // 0x21eca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eca4) {
            ctx->pc = 0x21ECC4u;
            goto label_21ecc4;
        }
    }
    ctx->pc = 0x21ECACu;
label_21ecac:
    // 0x21ecac: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21ECACu;
    {
        const bool branch_taken_0x21ecac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ecac) {
            ctx->pc = 0x21ECB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ECACu;
            // 0x21ecb0: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ECBCu;
            goto label_21ecbc;
        }
    }
    ctx->pc = 0x21ECB4u;
    // 0x21ecb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21ECB4u;
    {
        const bool branch_taken_0x21ecb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ECB4u;
        // 0x21ecb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ecb4) {
            ctx->pc = 0x21ECC4u;
            goto label_21ecc4;
        }
    }
    ctx->pc = 0x21ECBCu;
label_21ecbc:
    // 0x21ecbc: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x21ecbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x21ecc0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21ecc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21ecc4:
    // 0x21ecc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ecc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ecc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ecc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21eccc: 0x3e00008  jr          $ra
    ctx->pc = 0x21ECCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ECCCu;
        // 0x21ecd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21ECCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21ECD4u;
    // 0x21ecd4: 0x0  nop
    ctx->pc = 0x21ecd4u;
    // NOP
    // 0x21ecd8: 0x0  nop
    ctx->pc = 0x21ecd8u;
    // NOP
    // 0x21ecdc: 0x0  nop
    ctx->pc = 0x21ecdcu;
    // NOP
    // 0x21ece0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21ece0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21ece4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21ece4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21ece8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21ece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21ecec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21ececu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ecf0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21ECF0u;
    SET_GPR_U32(ctx, 31, 0x21ECF8u);
    ctx->pc = 0x21ECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ECF0u;
    // 0x21ecf4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21ECF0u, 0x21ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ECF8u;
label_21ecf8:
    // 0x21ecf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ecf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ecfc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21ECFCu;
    {
        const bool branch_taken_0x21ecfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ecfc) {
            ctx->pc = 0x21ED00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ECFCu;
            // 0x21ed00: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ED0Cu;
            goto label_21ed0c;
        }
    }
    ctx->pc = 0x21ED04u;
    // 0x21ed04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21ED04u;
    {
        const bool branch_taken_0x21ed04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ED04u;
        // 0x21ed08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ed04) {
            ctx->pc = 0x21ED18u;
            goto label_21ed18;
        }
    }
    ctx->pc = 0x21ED0Cu;
label_21ed0c:
    // 0x21ed0c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21ED0Cu;
    {
        const bool branch_taken_0x21ed0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ed0c) {
            ctx->pc = 0x21ED10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ED0Cu;
            // 0x21ed10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ED18u;
            goto label_21ed18;
        }
    }
    ctx->pc = 0x21ED14u;
    // 0x21ed14: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21ed14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21ed18:
    // 0x21ed18: 0xc08a010  jal         func_228040
    ctx->pc = 0x21ED18u;
    SET_GPR_U32(ctx, 31, 0x21ED20u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21ED18u, 0x21ED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ED20u;
label_21ed20:
    // 0x21ed20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ed20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ed24: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21ED24u;
    {
        const bool branch_taken_0x21ed24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ed24) {
            ctx->pc = 0x21ED50u;
            goto label_21ed50;
        }
    }
    ctx->pc = 0x21ED2Cu;
    // 0x21ed2c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21ED2Cu;
    {
        const bool branch_taken_0x21ed2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ed2c) {
            ctx->pc = 0x21ED50u;
            goto label_21ed50;
        }
    }
    ctx->pc = 0x21ED34u;
    // 0x21ed34: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x21ed34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21ed38: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21ed38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21ed3c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x21ed3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21ed40: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x21ed40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x21ed44: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21ed44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21ed48: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21ed48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21ed4c: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x21ed4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
label_21ed50:
    // 0x21ed50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21ed50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ed54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21ed54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ed58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ed58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ed5c: 0x3e00008  jr          $ra
    ctx->pc = 0x21ED5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ED5Cu;
        // 0x21ed60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21ED5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21ED64u;
    // 0x21ed64: 0x0  nop
    ctx->pc = 0x21ed64u;
    // NOP
    // 0x21ed68: 0x0  nop
    ctx->pc = 0x21ed68u;
    // NOP
    // 0x21ed6c: 0x0  nop
    ctx->pc = 0x21ed6cu;
    // NOP
    ctx->pc = 0x21ed70u;
}
