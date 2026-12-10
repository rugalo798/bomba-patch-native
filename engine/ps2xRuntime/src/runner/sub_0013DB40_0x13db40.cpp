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

// Function: sub_0013DB40
// Address: 0x13db40 - 0x13dc50
void sub_0013DB40_0x13db40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DB40_0x13db40");
#endif

    switch (ctx->pc) {
        case 0x13db88u: goto label_13db88;
        case 0x13dbc4u: goto label_13dbc4;
        default: break;
    }

    ctx->pc = 0x13db40u;

    // 0x13db40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13db40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13db44: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x13db44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x13db48: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13db48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13db4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13db4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13db50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13db50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13db54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13db54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13db58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13db58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13db5c: 0x8c920044  lw          $s2, 0x44($a0)
    ctx->pc = 0x13db5cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x13db60: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x13db60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x13db64: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x13db64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x13db68: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x13db68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x13db6c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x13db6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x13db70: 0x52180  sll         $a0, $a1, 6
    ctx->pc = 0x13db70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x13db74: 0xc48821  addu        $s1, $a2, $a0
    ctx->pc = 0x13db74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x13db78: 0x2238021  addu        $s0, $s1, $v1
    ctx->pc = 0x13db78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x13db7c: 0x2029821  addu        $s3, $s0, $v0
    ctx->pc = 0x13db7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x13db80: 0xc04d35c  jal         func_134D70
    ctx->pc = 0x13DB80u;
    SET_GPR_U32(ctx, 31, 0x13DB88u);
    ctx->pc = 0x13DB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DB80u;
    // 0x13db84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134D70u, 0x13DB80u, 0x13DB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DB88u;
label_13db88:
    // 0x13db88: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x13DB88u;
    {
        const bool branch_taken_0x13db88 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DB88u;
        // 0x13db8c: 0xaf829b0c  sw          $v0, -0x64F4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13db88) {
            ctx->pc = 0x13DBC4u;
            goto label_13dbc4;
        }
    }
    ctx->pc = 0x13DB90u;
    // 0x13db90: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x13db90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13db94: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13db94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13db98: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x13db98u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x13db9c: 0x24a40180  addiu       $a0, $a1, 0x180
    ctx->pc = 0x13db9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 384));
    // 0x13dba0: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x13dba0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x13dba4: 0x8f859b0c  lw          $a1, -0x64F4($gp)
    ctx->pc = 0x13dba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13dba8: 0xb12021  addu        $a0, $a1, $s1
    ctx->pc = 0x13dba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x13dbac: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x13dbacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x13dbb0: 0x8f859b0c  lw          $a1, -0x64F4($gp)
    ctx->pc = 0x13dbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13dbb4: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x13dbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x13dbb8: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x13dbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x13dbbc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x13DBBCu;
    {
        const bool branch_taken_0x13dbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DBBCu;
        // 0x13dbc0: 0xac60d7c0  sw          $zero, -0x2840($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294956992), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dbbc) {
            ctx->pc = 0x13DC1Cu;
            goto label_13dc1c;
        }
    }
    ctx->pc = 0x13DBC4u;
label_13dbc4:
    // 0x13dbc4: 0x24480180  addiu       $t0, $v0, 0x180
    ctx->pc = 0x13dbc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
    // 0x13dbc8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13dbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13dbcc: 0xac68d7c4  sw          $t0, -0x283C($v1)
    ctx->pc = 0x13dbccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4DD7C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD7C4u, _value); } while (0);
    // 0x13dbd0: 0x513821  addu        $a3, $v0, $s1
    ctx->pc = 0x13dbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13dbd4: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13dbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13dbd8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13dbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13dbdc: 0xac87d7c8  sw          $a3, -0x2838($a0)
    ctx->pc = 0x13dbdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4DD7C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD7C8u, _value); } while (0);
    // 0x13dbe0: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x13dbe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x13dbe4: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x13dbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x13dbe8: 0xac68d7c0  sw          $t0, -0x2840($v1)
    ctx->pc = 0x13dbe8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4DD7C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD7C0u, _value); } while (0);
    // 0x13dbec: 0x34832000  ori         $v1, $a0, 0x2000
    ctx->pc = 0x13dbecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
    // 0x13dbf0: 0x34211e80  ori         $at, $at, 0x1E80
    ctx->pc = 0x13dbf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7808);
    // 0x13dbf4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x13dbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x13dbf8: 0x2213021  addu        $a2, $s1, $at
    ctx->pc = 0x13dbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x13dbfc: 0x8f849b0c  lw          $a0, -0x64F4($gp)
    ctx->pc = 0x13dbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13dc00: 0x2665fe80  addiu       $a1, $s3, -0x180
    ctx->pc = 0x13dc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966912));
    // 0x13dc04: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13dc04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13dc08: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x13dc08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x13dc0c: 0x8f869b0c  lw          $a2, -0x64F4($gp)
    ctx->pc = 0x13dc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13dc10: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x13dc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x13dc14: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x13dc14u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x13dc18: 0xac65d7cc  sw          $a1, -0x2834($v1)
    ctx->pc = 0x13dc18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DD7CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD7CCu, _value); } while (0);
label_13dc1c:
    // 0x13dc1c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13dc20: 0x2463d7d0  addiu       $v1, $v1, -0x2830
    ctx->pc = 0x13dc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957008));
    // 0x13dc24: 0xaf839b08  sw          $v1, -0x64F8($gp)
    ctx->pc = 0x13dc24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941448), GPR_U32(ctx, 3));
    // 0x13dc28: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13dc28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13dc2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13dc2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13dc30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13dc30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13dc34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13dc34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13dc38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13dc38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13dc3c: 0x3e00008  jr          $ra
    ctx->pc = 0x13DC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC3Cu;
        // 0x13dc40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DC44u;
    // 0x13dc44: 0x0  nop
    ctx->pc = 0x13dc44u;
    // NOP
    // 0x13dc48: 0x0  nop
    ctx->pc = 0x13dc48u;
    // NOP
    // 0x13dc4c: 0x0  nop
    ctx->pc = 0x13dc4cu;
    // NOP
    ctx->pc = 0x13dc50u;
}
