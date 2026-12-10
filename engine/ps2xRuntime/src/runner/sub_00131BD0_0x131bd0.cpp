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

// Function: sub_00131BD0
// Address: 0x131bd0 - 0x131d20
void sub_00131BD0_0x131bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131BD0_0x131bd0");
#endif

    switch (ctx->pc) {
        case 0x131c28u: goto label_131c28;
        case 0x131c30u: goto label_131c30;
        case 0x131c34u: goto label_131c34;
        case 0x131c44u: goto label_131c44;
        case 0x131c58u: goto label_131c58;
        case 0x131c60u: goto label_131c60;
        case 0x131c74u: goto label_131c74;
        case 0x131c88u: goto label_131c88;
        case 0x131ca4u: goto label_131ca4;
        case 0x131cf8u: goto label_131cf8;
        case 0x131d08u: goto label_131d08;
        default: break;
    }

    ctx->pc = 0x131bd0u;

    // 0x131bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x131bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x131bd4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x131bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x131bd8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x131bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x131bdc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x131bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x131be0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x131be4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x131be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131be8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x131be8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131bec: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x131becu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)runtime->Load16(rdram, ctx, 0x10000000u));
    // 0x131bf0: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x131bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x131bf4: 0x8c880044  lw          $t0, 0x44($a0)
    ctx->pc = 0x131bf4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x131bf8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x131BF8u;
    {
        const bool branch_taken_0x131bf8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x131BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BF8u;
        // 0x131bfc: 0x31283  sra         $v0, $v1, 10 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131bf8) {
            ctx->pc = 0x131C08u;
            goto label_131c08;
        }
    }
    ctx->pc = 0x131C00u;
    // 0x131c00: 0x246203ff  addiu       $v0, $v1, 0x3FF
    ctx->pc = 0x131c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
    // 0x131c04: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x131c04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
label_131c08:
    // 0x131c08: 0x24a80  sll         $t1, $v0, 10
    ctx->pc = 0x131c08u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x131c0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131c10: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x131c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x131c14: 0x340580e0  ori         $a1, $zero, 0x80E0
    ctx->pc = 0x131c14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32992);
    // 0x131c18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131c1c: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x131c1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x131c20: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131C20u;
    SET_GPR_U32(ctx, 31, 0x131C28u);
    ctx->pc = 0x131C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C20u;
    // 0x131c24: 0x1025021  addu        $t2, $t0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131C20u, 0x131C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C28u;
label_131c28:
    // 0x131c28: 0x442001e  bltzl       $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x131C28u;
    {
        const bool branch_taken_0x131c28 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x131c28) {
            ctx->pc = 0x131C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131C28u;
            // 0x131c2c: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x131CA4u;
            goto label_131ca4;
        }
    }
    ctx->pc = 0x131C30u;
label_131c30:
    // 0x131c30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_131c34:
    // 0x131c34: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x131c34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x131c38: 0x24060f80  addiu       $a2, $zero, 0xF80
    ctx->pc = 0x131c38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3968));
    // 0x131c3c: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131C3Cu;
    SET_GPR_U32(ctx, 31, 0x131C44u);
    ctx->pc = 0x131C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C3Cu;
    // 0x131c40: 0x24077fff  addiu       $a3, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131C3Cu, 0x131C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C44u;
label_131c44:
    // 0x131c44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131c48: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x131c48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x131c4c: 0x24061080  addiu       $a2, $zero, 0x1080
    ctx->pc = 0x131c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4224));
    // 0x131c50: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131C50u;
    SET_GPR_U32(ctx, 31, 0x131C58u);
    ctx->pc = 0x131C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C50u;
    // 0x131c54: 0x24077fff  addiu       $a3, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131C50u, 0x131C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C58u;
label_131c58:
    // 0x131c58: 0x8f928024  lw          $s2, -0x7FDC($gp)
    ctx->pc = 0x131c58u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934564)));
    // 0x131c5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x131c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131c60:
    // 0x131c60: 0x36060980  ori         $a2, $s0, 0x980
    ctx->pc = 0x131c60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2432);
    // 0x131c64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131c68: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x131c68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x131c6c: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131C6Cu;
    SET_GPR_U32(ctx, 31, 0x131C74u);
    ctx->pc = 0x131C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C6Cu;
    // 0x131c70: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131C6Cu, 0x131C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C74u;
label_131c74:
    // 0x131c74: 0x36060a80  ori         $a2, $s0, 0xA80
    ctx->pc = 0x131c74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2688);
    // 0x131c78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131c7c: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x131c7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x131c80: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131C80u;
    SET_GPR_U32(ctx, 31, 0x131C88u);
    ctx->pc = 0x131C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C80u;
    // 0x131c84: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131C80u, 0x131C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C88u;
label_131c88:
    // 0x131c88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x131c88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x131c8c: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x131c8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x131c90: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x131C90u;
    {
        const bool branch_taken_0x131c90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x131c90) {
            ctx->pc = 0x131C60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131c60;
        }
    }
    ctx->pc = 0x131C98u;
    // 0x131c98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x131c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x131c9c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x131C9Cu;
    {
        const bool branch_taken_0x131c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C9Cu;
        // 0x131ca0: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131c9c) {
            ctx->pc = 0x131D08u;
            goto label_131d08;
        }
    }
    ctx->pc = 0x131CA4u;
label_131ca4:
    // 0x131ca4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x131ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x131ca8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x131ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x131cac: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x131cacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x131cb0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x131cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x131cb4: 0x2841041b  slti        $at, $v0, 0x41B
    ctx->pc = 0x131cb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1051) ? 1 : 0);
    // 0x131cb8: 0x1020ffdd  beqz        $at, . + 4 + (-0x23 << 2)
    ctx->pc = 0x131CB8u;
    {
        const bool branch_taken_0x131cb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x131cb8) {
            ctx->pc = 0x131C30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131c30;
        }
    }
    ctx->pc = 0x131CC0u;
    // 0x131cc0: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x131cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x131cc4: 0x8e280044  lw          $t0, 0x44($s1)
    ctx->pc = 0x131cc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x131cc8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x131CC8u;
    {
        const bool branch_taken_0x131cc8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x131CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131CC8u;
        // 0x131ccc: 0x31283  sra         $v0, $v1, 10 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131cc8) {
            ctx->pc = 0x131CD8u;
            goto label_131cd8;
        }
    }
    ctx->pc = 0x131CD0u;
    // 0x131cd0: 0x246203ff  addiu       $v0, $v1, 0x3FF
    ctx->pc = 0x131cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
    // 0x131cd4: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x131cd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
label_131cd8:
    // 0x131cd8: 0x24a80  sll         $t1, $v0, 10
    ctx->pc = 0x131cd8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x131cdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131ce0: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x131ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x131ce4: 0x340580e0  ori         $a1, $zero, 0x80E0
    ctx->pc = 0x131ce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32992);
    // 0x131ce8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131cec: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x131cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x131cf0: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131CF0u;
    SET_GPR_U32(ctx, 31, 0x131CF8u);
    ctx->pc = 0x131CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131CF0u;
    // 0x131cf4: 0x1025021  addu        $t2, $t0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131CF0u, 0x131CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131CF8u;
label_131cf8:
    // 0x131cf8: 0x440ffea  bltz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x131CF8u;
    {
        const bool branch_taken_0x131cf8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x131cf8) {
            ctx->pc = 0x131CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131ca4;
        }
    }
    ctx->pc = 0x131D00u;
    // 0x131d00: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x131D00u;
    {
        const bool branch_taken_0x131d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131D00u;
        // 0x131d04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131d00) {
            ctx->pc = 0x131C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131c34;
        }
    }
    ctx->pc = 0x131D08u;
label_131d08:
    // 0x131d08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x131d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x131d0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x131d0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131d10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131d14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x131d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131d18: 0x3e00008  jr          $ra
    ctx->pc = 0x131D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131D18u;
        // 0x131d1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131D20u;
}
