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

// Function: sub_001D3E50
// Address: 0x1d3e50 - 0x1d4020
void sub_001D3E50_0x1d3e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3E50_0x1d3e50");
#endif

    switch (ctx->pc) {
        case 0x1d3e68u: goto label_1d3e68;
        case 0x1d3e84u: goto label_1d3e84;
        case 0x1d3eb0u: goto label_1d3eb0;
        case 0x1d3f30u: goto label_1d3f30;
        case 0x1d3f38u: goto label_1d3f38;
        case 0x1d3f40u: goto label_1d3f40;
        case 0x1d3f5cu: goto label_1d3f5c;
        case 0x1d3f84u: goto label_1d3f84;
        case 0x1d3fecu: goto label_1d3fec;
        case 0x1d3ff4u: goto label_1d3ff4;
        case 0x1d3ffcu: goto label_1d3ffc;
        case 0x1d4004u: goto label_1d4004;
        default: break;
    }

    ctx->pc = 0x1d3e50u;

label_1d3e50:
    // 0x1d3e50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1d3e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1d3e54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d3e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d3e58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d3e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d3e5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d3e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3e60: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D3E60u;
    SET_GPR_U32(ctx, 31, 0x1D3E68u);
    ctx->pc = 0x1D3E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E60u;
    // 0x1d3e64: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D3E60u, 0x1D3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E68u;
label_1d3e68:
    // 0x1d3e68: 0x27b00074  addiu       $s0, $sp, 0x74
    ctx->pc = 0x1d3e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1d3e6c: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x1d3e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x1d3e70: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d3e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1d3e74: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1d3e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d3e78: 0xafb1007c  sw          $s1, 0x7C($sp)
    ctx->pc = 0x1d3e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 17));
    // 0x1d3e7c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3E7Cu;
    {
        const bool branch_taken_0x1d3e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3E7Cu;
        // 0x1d3e80: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3e7c) {
            ctx->pc = 0x1D3EA0u;
            goto label_1d3ea0;
        }
    }
    ctx->pc = 0x1D3E84u;
label_1d3e84:
    // 0x1d3e84: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1d3e84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3e88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d3e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d3e8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d3e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d3e90: 0x0  nop
    ctx->pc = 0x1d3e90u;
    // NOP
    // 0x1d3e94: 0x0  nop
    ctx->pc = 0x1d3e94u;
    // NOP
    // 0x1d3e98: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3E98u;
    {
        const bool branch_taken_0x1d3e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3e98) {
            ctx->pc = 0x1D3E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3e84;
        }
    }
    ctx->pc = 0x1D3EA0u;
label_1d3ea0:
    // 0x1d3ea0: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x1d3ea0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1d3ea4: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x1d3ea4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x1d3ea8: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D3EA8u;
    SET_GPR_U32(ctx, 31, 0x1D3EB0u);
    ctx->pc = 0x1D3EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3EA8u;
    // 0x1d3eac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D3EA8u, 0x1D3EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3EB0u;
label_1d3eb0:
    // 0x1d3eb0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3EB0u;
    {
        const bool branch_taken_0x1d3eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3eb0) {
            ctx->pc = 0x1D3EBCu;
            goto label_1d3ebc;
        }
    }
    ctx->pc = 0x1D3EB8u;
    // 0x1d3eb8: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1d3eb8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d3ebc:
    // 0x1d3ebc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3ec0: 0x112900  sll         $a1, $s1, 4
    ctx->pc = 0x1d3ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1d3ec4: 0x8c64a898  lw          $a0, -0x5768($v1)
    ctx->pc = 0x1d3ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944920)));
    // 0x1d3ec8: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1d3ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d3ecc: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D3ECCu;
    {
        const bool branch_taken_0x1d3ecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3ECCu;
        // 0x1d3ed0: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ecc) {
            ctx->pc = 0x1D3F38u;
            goto label_1d3f38;
        }
    }
    ctx->pc = 0x1D3ED4u;
    // 0x1d3ed4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d3ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d3ed8: 0x1460004a  bnez        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x1D3ED8u;
    {
        const bool branch_taken_0x1d3ed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3ed8) {
            ctx->pc = 0x1D4004u;
            goto label_1d4004;
        }
    }
    ctx->pc = 0x1D3EE0u;
    // 0x1d3ee0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3ee4: 0x8c69a894  lw          $t1, -0x576C($v1)
    ctx->pc = 0x1d3ee4u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x50A894u));
    // 0x1d3ee8: 0x11200046  beqz        $t1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1D3EE8u;
    {
        const bool branch_taken_0x1d3ee8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3ee8) {
            ctx->pc = 0x1D4004u;
            goto label_1d4004;
        }
    }
    ctx->pc = 0x1D3EF0u;
    // 0x1d3ef0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1d3ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d3ef4: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d3ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d3ef8: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x1d3ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1d3efc: 0x24a54280  addiu       $a1, $a1, 0x4280
    ctx->pc = 0x1d3efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17024));
    // 0x1d3f00: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1d3f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d3f04: 0x27a6007c  addiu       $a2, $sp, 0x7C
    ctx->pc = 0x1d3f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1d3f08: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d3f08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3f0c: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x1d3f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x1d3f10: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1d3f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d3f14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d3f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3f18: 0xafa4005c  sw          $a0, 0x5C($sp)
    ctx->pc = 0x1d3f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 4));
    // 0x1d3f1c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d3f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3f20: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1d3f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1d3f24: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d3f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3f28: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1D3F28u;
    SET_GPR_U32(ctx, 31, 0x1D3F30u);
    ctx->pc = 0x1D3F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3F28u;
    // 0x1d3f2c: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1D3F28u, 0x1D3F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F30u;
label_1d3f30:
    // 0x1d3f30: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1D3F30u;
    {
        const bool branch_taken_0x1d3f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F30u;
        // 0x1d3f34: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f30) {
            ctx->pc = 0x1D4008u;
            goto label_1d4008;
        }
    }
    ctx->pc = 0x1D3F38u;
label_1d3f38:
    // 0x1d3f38: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D3F38u;
    SET_GPR_U32(ctx, 31, 0x1D3F40u);
    ctx->pc = 0x1D3F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3F38u;
    // 0x1d3f3c: 0x8fb1007c  lw          $s1, 0x7C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D3F38u, 0x1D3F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F40u;
label_1d3f40:
    // 0x1d3f40: 0x27b0006c  addiu       $s0, $sp, 0x6C
    ctx->pc = 0x1d3f40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1d3f44: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x1d3f44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x1d3f48: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d3f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1d3f4c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1d3f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d3f50: 0xafb10078  sw          $s1, 0x78($sp)
    ctx->pc = 0x1d3f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
    // 0x1d3f54: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3F54u;
    {
        const bool branch_taken_0x1d3f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F54u;
        // 0x1d3f58: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f54) {
            ctx->pc = 0x1D3F78u;
            goto label_1d3f78;
        }
    }
    ctx->pc = 0x1D3F5Cu;
label_1d3f5c:
    // 0x1d3f5c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1d3f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3f60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d3f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d3f64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d3f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d3f68: 0x0  nop
    ctx->pc = 0x1d3f68u;
    // NOP
    // 0x1d3f6c: 0x0  nop
    ctx->pc = 0x1d3f6cu;
    // NOP
    // 0x1d3f70: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3F70u;
    {
        const bool branch_taken_0x1d3f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3f70) {
            ctx->pc = 0x1D3F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3f5c;
        }
    }
    ctx->pc = 0x1D3F78u;
label_1d3f78:
    // 0x1d3f78: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x1d3f78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1d3f7c: 0xc0751a8  jal         func_1D46A0
    ctx->pc = 0x1D3F7Cu;
    SET_GPR_U32(ctx, 31, 0x1D3F84u);
    ctx->pc = 0x1D3F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3F7Cu;
    // 0x1d3f80: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D46A0u, 0x1D3F7Cu, 0x1D3F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F84u;
label_1d3f84:
    // 0x1d3f84: 0x27a30068  addiu       $v1, $sp, 0x68
    ctx->pc = 0x1d3f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1d3f88: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D3F88u;
    {
        const bool branch_taken_0x1d3f88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3f88) {
            ctx->pc = 0x1D3FF4u;
            goto label_1d3ff4;
        }
    }
    ctx->pc = 0x1D3F90u;
    // 0x1d3f90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d3f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3f94: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D3F94u;
    {
        const bool branch_taken_0x1d3f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3f94) {
            ctx->pc = 0x1D4004u;
            goto label_1d4004;
        }
    }
    ctx->pc = 0x1D3F9Cu;
    // 0x1d3f9c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3fa0: 0x8c69a894  lw          $t1, -0x576C($v1)
    ctx->pc = 0x1d3fa0u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x50A894u));
    // 0x1d3fa4: 0x11200017  beqz        $t1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D3FA4u;
    {
        const bool branch_taken_0x1d3fa4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3fa4) {
            ctx->pc = 0x1D4004u;
            goto label_1d4004;
        }
    }
    ctx->pc = 0x1D3FACu;
    // 0x1d3fac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1d3facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d3fb0: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d3fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d3fb4: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1d3fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1d3fb8: 0x24a54280  addiu       $a1, $a1, 0x4280
    ctx->pc = 0x1d3fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17024));
    // 0x1d3fbc: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x1d3fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1d3fc0: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x1d3fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1d3fc4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d3fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3fc8: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1d3fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1d3fcc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1d3fccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d3fd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d3fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3fd4: 0xafa4003c  sw          $a0, 0x3C($sp)
    ctx->pc = 0x1d3fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
    // 0x1d3fd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d3fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3fdc: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1d3fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1d3fe0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d3fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3fe4: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1D3FE4u;
    SET_GPR_U32(ctx, 31, 0x1D3FECu);
    ctx->pc = 0x1D3FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3FE4u;
    // 0x1d3fe8: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1D3FE4u, 0x1D3FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3FECu;
label_1d3fec:
    // 0x1d3fec: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x1D3FECu;
    {
        const bool branch_taken_0x1d3fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3fec) {
            ctx->pc = 0x1D3F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3f30;
        }
    }
    ctx->pc = 0x1D3FF4u;
label_1d3ff4:
    // 0x1d3ff4: 0xc074f94  jal         func_1D3E50
    ctx->pc = 0x1D3FF4u;
    SET_GPR_U32(ctx, 31, 0x1D3FFCu);
    ctx->pc = 0x1D3FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3FF4u;
    // 0x1d3ff8: 0x8fa40078  lw          $a0, 0x78($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E50u;
    goto label_1d3e50;
    ctx->pc = 0x1D3FFCu;
label_1d3ffc:
    // 0x1d3ffc: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1D3FFCu;
    {
        const bool branch_taken_0x1d3ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3ffc) {
            ctx->pc = 0x1D3F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3f30;
        }
    }
    ctx->pc = 0x1D4004u;
label_1d4004:
    // 0x1d4004: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d4004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d4008:
    // 0x1d4008: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d400c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d400cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4010: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4010u;
        // 0x1d4014: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4018u;
    // 0x1d4018: 0x0  nop
    ctx->pc = 0x1d4018u;
    // NOP
    // 0x1d401c: 0x0  nop
    ctx->pc = 0x1d401cu;
    // NOP
    ctx->pc = 0x1d4020u;
}
