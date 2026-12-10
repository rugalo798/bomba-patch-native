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

// Function: sub_001C5C30
// Address: 0x1c5c30 - 0x1c6010
void sub_001C5C30_0x1c5c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5C30_0x1c5c30");
#endif

    switch (ctx->pc) {
        case 0x1c5c78u: goto label_1c5c78;
        case 0x1c5c8cu: goto label_1c5c8c;
        case 0x1c5ca0u: goto label_1c5ca0;
        case 0x1c5d54u: goto label_1c5d54;
        case 0x1c5d68u: goto label_1c5d68;
        case 0x1c5d90u: goto label_1c5d90;
        case 0x1c5dd8u: goto label_1c5dd8;
        case 0x1c5e10u: goto label_1c5e10;
        case 0x1c5e28u: goto label_1c5e28;
        case 0x1c5e48u: goto label_1c5e48;
        case 0x1c5e6cu: goto label_1c5e6c;
        case 0x1c5e90u: goto label_1c5e90;
        case 0x1c5ec0u: goto label_1c5ec0;
        case 0x1c5ed4u: goto label_1c5ed4;
        case 0x1c5f10u: goto label_1c5f10;
        case 0x1c5f50u: goto label_1c5f50;
        case 0x1c5f5cu: goto label_1c5f5c;
        case 0x1c5f78u: goto label_1c5f78;
        case 0x1c5f84u: goto label_1c5f84;
        case 0x1c5fd8u: goto label_1c5fd8;
        default: break;
    }

    ctx->pc = 0x1c5c30u;

    // 0x1c5c30: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1c5c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1c5c34: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1c5c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c5c38: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c5c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c5c3c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c5c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c5c40: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c5c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c5c44: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c5c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c5c48: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c5c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c5c4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c5c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c5c50: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c5c50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5c54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c5c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c5c58: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c5c58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5c5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c5c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c5c60: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c5c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c5c64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c5c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c5c68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c5c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c5c6c: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x1c5c6cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c5c70: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5C70u;
    SET_GPR_U32(ctx, 31, 0x1C5C78u);
    ctx->pc = 0x1C5C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C70u;
    // 0x1c5c74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5C70u, 0x1C5C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C78u;
label_1c5c78:
    // 0x1c5c78: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c5c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c5c7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c5c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5c80: 0xdc46a5c0  ld          $a2, -0x5A40($v0)
    ctx->pc = 0x1c5c80u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5C0u));
    // 0x1c5c84: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5C84u;
    SET_GPR_U32(ctx, 31, 0x1C5C8Cu);
    ctx->pc = 0x1C5C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C84u;
    // 0x1c5c88: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5C84u, 0x1C5C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C8Cu;
label_1c5c8c:
    // 0x1c5c8c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c5c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c5c90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c5c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5c94: 0xdc46a5b8  ld          $a2, -0x5A48($v0)
    ctx->pc = 0x1c5c94u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5B8u));
    // 0x1c5c98: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5C98u;
    SET_GPR_U32(ctx, 31, 0x1C5CA0u);
    ctx->pc = 0x1C5C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C98u;
    // 0x1c5c9c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5C98u, 0x1C5CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5CA0u;
label_1c5ca0:
    // 0x1c5ca0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1c5ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1c5ca4: 0x27a60124  addiu       $a2, $sp, 0x124
    ctx->pc = 0x1c5ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1c5ca8: 0xafa3011c  sw          $v1, 0x11C($sp)
    ctx->pc = 0x1c5ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 3));
    // 0x1c5cac: 0x27a50128  addiu       $a1, $sp, 0x128
    ctx->pc = 0x1c5cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1c5cb0: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c5cb0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c5cb4: 0x27a4012c  addiu       $a0, $sp, 0x12C
    ctx->pc = 0x1c5cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1c5cb8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c5cb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5cbc: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1c5cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1c5cc0: 0xafa00158  sw          $zero, 0x158($sp)
    ctx->pc = 0x1c5cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
    // 0x1c5cc4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c5cc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c5cc8: 0x7fa30100  sq          $v1, 0x100($sp)
    ctx->pc = 0x1c5cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 3));
    // 0x1c5ccc: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x1c5cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x1c5cd0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1c5cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1c5cd4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c5cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c5cd8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1c5cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1c5cdc: 0xafa0015c  sw          $zero, 0x15C($sp)
    ctx->pc = 0x1c5cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 0));
    // 0x1c5ce0: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1c5ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1c5ce4: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x1c5ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x1c5ce8: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x1c5ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x1c5cec: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1c5cecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1c5cf0: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x1c5cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x1c5cf4: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1c5cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1c5cf8: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1c5cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1c5cfc: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x1c5cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x1c5d00: 0x102000b5  beqz        $at, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1C5D00u;
    {
        const bool branch_taken_0x1c5d00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5D00u;
        // 0x1c5d04: 0xafa00140  sw          $zero, 0x140($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5d00) {
            ctx->pc = 0x1C5FD8u;
            goto label_1c5fd8;
        }
    }
    ctx->pc = 0x1C5D08u;
    // 0x1c5d08: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1c5d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c5d0c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c5d0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5d10: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1c5d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1c5d14: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x1c5d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x1c5d18: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c5d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c5d1c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1c5d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1c5d20: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x1c5d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x1c5d24: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1c5d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c5d28: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1c5d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1c5d2c: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x1c5d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x1c5d30: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c5d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c5d34: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1c5d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1c5d38: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x1c5d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x1c5d3c: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1c5d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c5d40: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1c5d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1c5d44: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1c5d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1c5d48: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c5d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c5d4c: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1c5d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1c5d50: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1c5d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_1c5d54:
    // 0x1c5d54: 0x2a210002  slti        $at, $s1, 0x2
    ctx->pc = 0x1c5d54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c5d58: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5D58u;
    {
        const bool branch_taken_0x1c5d58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5d58) {
            ctx->pc = 0x1C5D68u;
            goto label_1c5d68;
        }
    }
    ctx->pc = 0x1C5D60u;
    // 0x1c5d60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5D60u;
    {
        const bool branch_taken_0x1c5d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5D60u;
        // 0x1c5d64: 0x220b02d  daddu       $s6, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5d60) {
            ctx->pc = 0x1C5D6Cu;
            goto label_1c5d6c;
        }
    }
    ctx->pc = 0x1C5D68u;
label_1c5d68:
    // 0x1c5d68: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x1c5d68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c5d6c:
    // 0x1c5d6c: 0x12400082  beqz        $s2, . + 4 + (0x82 << 2)
    ctx->pc = 0x1C5D6Cu;
    {
        const bool branch_taken_0x1c5d6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5d6c) {
            ctx->pc = 0x1C5F78u;
            goto label_1c5f78;
        }
    }
    ctx->pc = 0x1C5D74u;
    // 0x1c5d74: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x1c5d74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c5d78: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x1c5d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c5d7c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c5d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c5d80: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1c5d80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1c5d84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c5d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c5d88: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c5d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c5d8c: 0x829821  addu        $s3, $a0, $v0
    ctx->pc = 0x1c5d8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1c5d90:
    // 0x1c5d90: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1c5d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5d94: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x1c5d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x1c5d98: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1c5d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c5d9c: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x1c5d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c5da0: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x1c5da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x1c5da4: 0x247e0158  addiu       $fp, $v1, 0x158
    ctx->pc = 0x1c5da4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 344));
    // 0x1c5da8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c5da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c5dac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c5dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5db0: 0x24500120  addiu       $s0, $v0, 0x120
    ctx->pc = 0x1c5db0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x1c5db4: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x1c5db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1c5db8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c5db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5dbc: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x1c5dbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x1c5dc0: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x1c5dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5dc4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c5dc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c5dc8: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x1c5dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5dcc: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x1c5dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1c5dd0: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C5DD0u;
    SET_GPR_U32(ctx, 31, 0x1C5DD8u);
    ctx->pc = 0x1C5DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5DD0u;
    // 0x1c5dd4: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C5DD0u, 0x1C5DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5DD8u;
label_1c5dd8:
    // 0x1c5dd8: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1c5dd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1c5ddc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c5ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5de0: 0xc6620010  lwc1        $f2, 0x10($s3)
    ctx->pc = 0x1c5de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c5de4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c5de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c5de8: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x1c5de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c5dec: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1c5decu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1c5df0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c5df0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c5df4: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x1c5df4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1c5df8: 0xe7a2016c  swc1        $f2, 0x16C($sp)
    ctx->pc = 0x1c5df8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x1c5dfc: 0x9fa20168  lwu         $v0, 0x168($sp)
    ctx->pc = 0x1c5dfcu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x1c5e00: 0x9fa3016c  lwu         $v1, 0x16C($sp)
    ctx->pc = 0x1c5e00u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x1c5e04: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c5e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c5e08: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5E08u;
    SET_GPR_U32(ctx, 31, 0x1C5E10u);
    ctx->pc = 0x1C5E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5E08u;
    // 0x1c5e0c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5E08u, 0x1C5E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5E10u;
label_1c5e10:
    // 0x1c5e10: 0x92a30004  lbu         $v1, 0x4($s5)
    ctx->pc = 0x1c5e10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1c5e14: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5e18: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5E18u;
    {
        const bool branch_taken_0x1c5e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5e18) {
            ctx->pc = 0x1C5E28u;
            goto label_1c5e28;
        }
    }
    ctx->pc = 0x1C5E20u;
    // 0x1c5e20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5E20u;
    {
        const bool branch_taken_0x1c5e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5E20u;
        // 0x1c5e24: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5e20) {
            ctx->pc = 0x1C5E2Cu;
            goto label_1c5e2c;
        }
    }
    ctx->pc = 0x1C5E28u;
label_1c5e28:
    // 0x1c5e28: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c5e28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c5e2c:
    // 0x1c5e2c: 0x92a30005  lbu         $v1, 0x5($s5)
    ctx->pc = 0x1c5e2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x1c5e30: 0xa3a20150  sb          $v0, 0x150($sp)
    ctx->pc = 0x1c5e30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 336), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c5e34: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5e38: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5E38u;
    {
        const bool branch_taken_0x1c5e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5e38) {
            ctx->pc = 0x1C5E48u;
            goto label_1c5e48;
        }
    }
    ctx->pc = 0x1C5E40u;
    // 0x1c5e40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5E40u;
    {
        const bool branch_taken_0x1c5e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5E40u;
        // 0x1c5e44: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5e40) {
            ctx->pc = 0x1C5E4Cu;
            goto label_1c5e4c;
        }
    }
    ctx->pc = 0x1C5E48u;
label_1c5e48:
    // 0x1c5e48: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c5e48u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c5e4c:
    // 0x1c5e4c: 0x27a20151  addiu       $v0, $sp, 0x151
    ctx->pc = 0x1c5e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 337));
    // 0x1c5e50: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c5e50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c5e54: 0x92a30006  lbu         $v1, 0x6($s5)
    ctx->pc = 0x1c5e54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1c5e58: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5e5c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5E5Cu;
    {
        const bool branch_taken_0x1c5e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5e5c) {
            ctx->pc = 0x1C5E6Cu;
            goto label_1c5e6c;
        }
    }
    ctx->pc = 0x1C5E64u;
    // 0x1c5e64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5E64u;
    {
        const bool branch_taken_0x1c5e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5E64u;
        // 0x1c5e68: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5e64) {
            ctx->pc = 0x1C5E70u;
            goto label_1c5e70;
        }
    }
    ctx->pc = 0x1C5E6Cu;
label_1c5e6c:
    // 0x1c5e6c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c5e6cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c5e70:
    // 0x1c5e70: 0x27a20152  addiu       $v0, $sp, 0x152
    ctx->pc = 0x1c5e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 338));
    // 0x1c5e74: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c5e74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c5e78: 0x92a30007  lbu         $v1, 0x7($s5)
    ctx->pc = 0x1c5e78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x1c5e7c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5e80: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5E80u;
    {
        const bool branch_taken_0x1c5e80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5e80) {
            ctx->pc = 0x1C5E90u;
            goto label_1c5e90;
        }
    }
    ctx->pc = 0x1C5E88u;
    // 0x1c5e88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5E88u;
    {
        const bool branch_taken_0x1c5e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5E88u;
        // 0x1c5e8c: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5e88) {
            ctx->pc = 0x1C5E94u;
            goto label_1c5e94;
        }
    }
    ctx->pc = 0x1C5E90u;
label_1c5e90:
    // 0x1c5e90: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c5e90u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c5e94:
    // 0x1c5e94: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x1c5e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5e98: 0x27a20153  addiu       $v0, $sp, 0x153
    ctx->pc = 0x1c5e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 339));
    // 0x1c5e9c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c5e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c5ea0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c5ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5ea4: 0x27a20154  addiu       $v0, $sp, 0x154
    ctx->pc = 0x1c5ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x1c5ea8: 0xe7a00164  swc1        $f0, 0x164($sp)
    ctx->pc = 0x1c5ea8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 356), bits); }
    // 0x1c5eac: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x1c5eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1c5eb0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c5eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c5eb4: 0xdfa60150  ld          $a2, 0x150($sp)
    ctx->pc = 0x1c5eb4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c5eb8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5EB8u;
    SET_GPR_U32(ctx, 31, 0x1C5EC0u);
    ctx->pc = 0x1C5EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5EB8u;
    // 0x1c5ebc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5EB8u, 0x1C5EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5EC0u;
label_1c5ec0:
    // 0x1c5ec0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c5ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c5ec4: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1c5ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c5ec8: 0x27a60158  addiu       $a2, $sp, 0x158
    ctx->pc = 0x1c5ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1c5ecc: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C5ECCu;
    SET_GPR_U32(ctx, 31, 0x1C5ED4u);
    ctx->pc = 0x1C5ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5ECCu;
    // 0x1c5ed0: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C5ECCu, 0x1C5ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5ED4u;
label_1c5ed4:
    // 0x1c5ed4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5ED4u;
    {
        const bool branch_taken_0x1c5ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5ed4) {
            ctx->pc = 0x1C5EE0u;
            goto label_1c5ee0;
        }
    }
    ctx->pc = 0x1C5EDCu;
    // 0x1c5edc: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x1c5edcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c5ee0:
    // 0x1c5ee0: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1c5ee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c5ee4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C5EE4u;
    {
        const bool branch_taken_0x1c5ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5ee4) {
            ctx->pc = 0x1C5F1Cu;
            goto label_1c5f1c;
        }
    }
    ctx->pc = 0x1C5EECu;
    // 0x1c5eec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c5eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c5ef0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c5ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5ef4: 0x9042a581  lbu         $v0, -0x5A7F($v0)
    ctx->pc = 0x1c5ef4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c5ef8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C5EF8u;
    {
        const bool branch_taken_0x1c5ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c5ef8) {
            ctx->pc = 0x1C5F1Cu;
            goto label_1c5f1c;
        }
    }
    ctx->pc = 0x1C5F00u;
    // 0x1c5f00: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x1c5f00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c5f04: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1c5f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c5f08: 0xc072b64  jal         func_1CAD90
    ctx->pc = 0x1C5F08u;
    SET_GPR_U32(ctx, 31, 0x1C5F10u);
    ctx->pc = 0x1C5F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5F08u;
    // 0x1c5f0c: 0x30450100  andi        $a1, $v0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAD90u, 0x1C5F08u, 0x1C5F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F10u;
label_1c5f10:
    // 0x1c5f10: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5F10u;
    {
        const bool branch_taken_0x1c5f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5f10) {
            ctx->pc = 0x1C5F1Cu;
            goto label_1c5f1c;
        }
    }
    ctx->pc = 0x1C5F18u;
    // 0x1c5f18: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x1c5f18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c5f1c:
    // 0x1c5f1c: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1c5f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c5f20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c5f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5f24: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1c5f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c5f28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c5f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5f2c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1c5f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c5f30: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1c5f30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c5f34: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c5f34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c5f38: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c5f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c5f3c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c5f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c5f40: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c5f40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c5f44: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c5f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c5f48: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5F48u;
    SET_GPR_U32(ctx, 31, 0x1C5F50u);
    ctx->pc = 0x1C5F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5F48u;
    // 0x1c5f4c: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5F48u, 0x1C5F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F50u;
label_1c5f50:
    // 0x1c5f50: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c5f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c5f54: 0x12c3000b  beq         $s6, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1C5F54u;
    {
        const bool branch_taken_0x1c5f54 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c5f54) {
            ctx->pc = 0x1C5F84u;
            goto label_1c5f84;
        }
    }
    ctx->pc = 0x1C5F5Cu;
label_1c5f5c:
    // 0x1c5f5c: 0x7ba30100  lq          $v1, 0x100($sp)
    ctx->pc = 0x1c5f5cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c5f60: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c5f60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c5f64: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1c5f64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c5f68: 0x1460ff7a  bnez        $v1, . + 4 + (-0x86 << 2)
    ctx->pc = 0x1C5F68u;
    {
        const bool branch_taken_0x1c5f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5F68u;
        // 0x1c5f6c: 0x26f70018  addiu       $s7, $s7, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5f68) {
            ctx->pc = 0x1C5D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5d54;
        }
    }
    ctx->pc = 0x1C5F70u;
    // 0x1c5f70: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C5F70u;
    {
        const bool branch_taken_0x1c5f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5F70u;
        // 0x1c5f74: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5f70) {
            ctx->pc = 0x1C5FDCu;
            goto label_1c5fdc;
        }
    }
    ctx->pc = 0x1C5F78u;
label_1c5f78:
    // 0x1c5f78: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c5f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c5f7c: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x1C5F7Cu;
    {
        const bool branch_taken_0x1c5f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5F7Cu;
        // 0x1c5f80: 0x579821  addu        $s3, $v0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5f7c) {
            ctx->pc = 0x1C5D90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5d90;
        }
    }
    ctx->pc = 0x1C5F84u;
label_1c5f84:
    // 0x1c5f84: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x1c5f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c5f88: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1c5f88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5f8c: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x1c5f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c5f90: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c5f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5f94: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x1c5f94u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c5f98: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1c5f98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5f9c: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x1c5f9cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c5fa0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1c5fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5fa4: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x1c5fa4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c5fa8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c5fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5fac: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x1c5facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c5fb0: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x1c5fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x1c5fb4: 0x27a3015c  addiu       $v1, $sp, 0x15C
    ctx->pc = 0x1c5fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1c5fb8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c5fb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c5fbc: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x1c5fbcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c5fc0: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1c5fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x1c5fc4: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x1c5fc4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c5fc8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1c5fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1c5fcc: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x1c5fccu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c5fd0: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1C5FD0u;
    {
        const bool branch_taken_0x1c5fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5FD0u;
        // 0x1c5fd4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5fd0) {
            ctx->pc = 0x1C5F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5f5c;
        }
    }
    ctx->pc = 0x1C5FD8u;
label_1c5fd8:
    // 0x1c5fd8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c5fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c5fdc:
    // 0x1c5fdc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c5fdcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c5fe0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c5fe0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c5fe4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c5fe4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c5fe8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c5fe8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c5fec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c5fecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c5ff0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c5ff0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5ff4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c5ff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5ff8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c5ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5ffc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c5ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6000: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6000u;
        // 0x1c6004: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6008u;
    // 0x1c6008: 0x0  nop
    ctx->pc = 0x1c6008u;
    // NOP
    // 0x1c600c: 0x0  nop
    ctx->pc = 0x1c600cu;
    // NOP
    ctx->pc = 0x1c6010u;
}
