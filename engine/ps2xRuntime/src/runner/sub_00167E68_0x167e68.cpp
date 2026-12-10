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

// Function: sub_00167E68
// Address: 0x167e68 - 0x167f98
void sub_00167E68_0x167e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167E68_0x167e68");
#endif

    switch (ctx->pc) {
        case 0x167e90u: goto label_167e90;
        case 0x167eacu: goto label_167eac;
        case 0x167ec8u: goto label_167ec8;
        case 0x167ed0u: goto label_167ed0;
        case 0x167ed8u: goto label_167ed8;
        case 0x167ee0u: goto label_167ee0;
        case 0x167f10u: goto label_167f10;
        case 0x167f2cu: goto label_167f2c;
        default: break;
    }

    ctx->pc = 0x167e68u;

label_167e68:
    // 0x167e68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x167e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x167e6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x167e70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x167e70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167e74: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x167e78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x167e78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167e7c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x167e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x167e80: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x167e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x167e84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x167e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x167e88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x167E88u;
    {
        const bool branch_taken_0x167e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E88u;
        // 0x167e8c: 0x3c130036  lui         $s3, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167e88) {
            ctx->pc = 0x167E98u;
            goto label_167e98;
        }
    }
    ctx->pc = 0x167E90u;
label_167e90:
    // 0x167e90: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x167e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x167e94: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x167e94u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
label_167e98:
    // 0x167e98: 0x2a0203e8  slti        $v0, $s0, 0x3E8
    ctx->pc = 0x167e98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1000) ? 1 : 0);
    // 0x167e9c: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x167E9Cu;
    {
        const bool branch_taken_0x167e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167e9c) {
            ctx->pc = 0x167EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167E9Cu;
            // 0x167ea0: 0x82320002  lb          $s2, 0x2($s1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167EE4u;
            goto label_167ee4;
        }
    }
    ctx->pc = 0x167EA4u;
    // 0x167ea4: 0xc05d264  jal         func_174990
    ctx->pc = 0x167EA4u;
    SET_GPR_U32(ctx, 31, 0x167EACu);
    ctx->pc = 0x174990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174990u, 0x167EA4u, 0x167EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167EACu;
label_167eac:
    // 0x167eac: 0x26647814  addiu       $a0, $s3, 0x7814
    ctx->pc = 0x167eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 30740));
    // 0x167eb0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x167eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x167eb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x167eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167eb8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x167EB8u;
    {
        const bool branch_taken_0x167eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x167eb8) {
            ctx->pc = 0x167ED8u;
            goto label_167ed8;
        }
    }
    ctx->pc = 0x167EC0u;
    // 0x167ec0: 0xc05d26a  jal         func_1749A8
    ctx->pc = 0x167EC0u;
    SET_GPR_U32(ctx, 31, 0x167EC8u);
    ctx->pc = 0x1749A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749A8u, 0x167EC0u, 0x167EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167EC8u;
label_167ec8:
    // 0x167ec8: 0xc059f50  jal         func_167D40
    ctx->pc = 0x167EC8u;
    SET_GPR_U32(ctx, 31, 0x167ED0u);
    ctx->pc = 0x167D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167D40u, 0x167EC8u, 0x167ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167ED0u;
label_167ed0:
    // 0x167ed0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x167ED0u;
    {
        const bool branch_taken_0x167ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167ED0u;
        // 0x167ed4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167ed0) {
            ctx->pc = 0x167E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167e90;
        }
    }
    ctx->pc = 0x167ED8u;
label_167ed8:
    // 0x167ed8: 0xc05d26a  jal         func_1749A8
    ctx->pc = 0x167ED8u;
    SET_GPR_U32(ctx, 31, 0x167EE0u);
    ctx->pc = 0x167EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167ED8u;
    // 0x167edc: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749A8u, 0x167ED8u, 0x167EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167EE0u;
label_167ee0:
    // 0x167ee0: 0x82320002  lb          $s2, 0x2($s1)
    ctx->pc = 0x167ee0u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_167ee4:
    // 0x167ee4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x167ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167ee8: 0x5642001b  bnel        $s2, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x167EE8u;
    {
        const bool branch_taken_0x167ee8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x167ee8) {
            ctx->pc = 0x167EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167EE8u;
            // 0x167eec: 0xae607814  sw          $zero, 0x7814($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 30740), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167F58u;
            goto label_167f58;
        }
    }
    ctx->pc = 0x167EF0u;
    // 0x167ef0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x167ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x167ef4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x167ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167ef8: 0x245077d8  addiu       $s0, $v0, 0x77D8
    ctx->pc = 0x167ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30680));
    // 0x167efc: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x167efcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x3677D9u));
    // 0x167f00: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x167F00u;
    {
        const bool branch_taken_0x167f00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x167F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167F00u;
        // 0x167f04: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167f00) {
            ctx->pc = 0x167F14u;
            goto label_167f14;
        }
    }
    ctx->pc = 0x167F08u;
    // 0x167f08: 0xc059f5c  jal         func_167D70
    ctx->pc = 0x167F08u;
    SET_GPR_U32(ctx, 31, 0x167F10u);
    ctx->pc = 0x167F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F08u;
    // 0x167f0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167D70u, 0x167F08u, 0x167F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F10u;
label_167f10:
    // 0x167f10: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x167f10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_167f14:
    // 0x167f14: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x167f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x167f18: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x167f18u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x167f1c: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x167F1Cu;
    {
        const bool branch_taken_0x167f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x167f1c) {
            ctx->pc = 0x167F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167F1Cu;
            // 0x167f20: 0x82230002  lb          $v1, 0x2($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167F30u;
            goto label_167f30;
        }
    }
    ctx->pc = 0x167F24u;
    // 0x167f24: 0xc059f66  jal         func_167D98
    ctx->pc = 0x167F24u;
    SET_GPR_U32(ctx, 31, 0x167F2Cu);
    ctx->pc = 0x167F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F24u;
    // 0x167f28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167D98u, 0x167F24u, 0x167F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F2Cu;
label_167f2c:
    // 0x167f2c: 0x82230002  lb          $v1, 0x2($s1)
    ctx->pc = 0x167f2cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_167f30:
    // 0x167f30: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x167f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x167f34: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x167F34u;
    {
        const bool branch_taken_0x167f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x167F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167F34u;
        // 0x167f38: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167f34) {
            ctx->pc = 0x167F54u;
            goto label_167f54;
        }
    }
    ctx->pc = 0x167F3Cu;
    // 0x167f3c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x167f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x167f40: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x167f40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x167f44: 0x24637834  addiu       $v1, $v1, 0x7834
    ctx->pc = 0x167f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30772));
    // 0x167f48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x167f48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x367834u));
    // 0x167f4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x167f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x167f50: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x167f50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x367834u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x367834u, _value); } while (0);
label_167f54:
    // 0x167f54: 0xae607814  sw          $zero, 0x7814($s3)
    ctx->pc = 0x167f54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 30740), GPR_U32(ctx, 0));
label_167f58:
    // 0x167f58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167f58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167f5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167f5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x167f60: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x167f60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167f64: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x167f64u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167f68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x167f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x167f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x167F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167F6Cu;
        // 0x167f70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167F74u;
    // 0x167f74: 0x0  nop
    ctx->pc = 0x167f74u;
    // NOP
    // 0x167f78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x167f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x167f7c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x167f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x167f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x167f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x167f84: 0x248477d8  addiu       $a0, $a0, 0x77D8
    ctx->pc = 0x167f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30680));
    // 0x167f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x167f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167f8c: 0x8059f9a  j           func_167E68
    ctx->pc = 0x167F8Cu;
    ctx->pc = 0x167F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F8Cu;
    // 0x167f90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167E68u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_167e68;
    ctx->pc = 0x167F94u;
    // 0x167f94: 0x0  nop
    ctx->pc = 0x167f94u;
    // NOP
    ctx->pc = 0x167f98u;
}
