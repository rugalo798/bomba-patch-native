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

// Function: sub_001F6C00
// Address: 0x1f6c00 - 0x1f83e0
void sub_001F6C00_0x1f6c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6C00_0x1f6c00");
#endif

    switch (ctx->pc) {
        case 0x1f6c34u: goto label_1f6c34;
        case 0x1f6c3cu: goto label_1f6c3c;
        case 0x1f6c44u: goto label_1f6c44;
        case 0x1f6cbcu: goto label_1f6cbc;
        case 0x1f6cc4u: goto label_1f6cc4;
        case 0x1f6cccu: goto label_1f6ccc;
        case 0x1f6cd0u: goto label_1f6cd0;
        case 0x1f6d14u: goto label_1f6d14;
        case 0x1f6d28u: goto label_1f6d28;
        case 0x1f6d34u: goto label_1f6d34;
        case 0x1f6d5cu: goto label_1f6d5c;
        case 0x1f6d64u: goto label_1f6d64;
        case 0x1f6d7cu: goto label_1f6d7c;
        case 0x1f6d98u: goto label_1f6d98;
        case 0x1f6dc8u: goto label_1f6dc8;
        case 0x1f6e34u: goto label_1f6e34;
        case 0x1f6e3cu: goto label_1f6e3c;
        case 0x1f6e60u: goto label_1f6e60;
        case 0x1f6e88u: goto label_1f6e88;
        case 0x1f6eb0u: goto label_1f6eb0;
        case 0x1f6ebcu: goto label_1f6ebc;
        case 0x1f6efcu: goto label_1f6efc;
        case 0x1f6f04u: goto label_1f6f04;
        case 0x1f6f1cu: goto label_1f6f1c;
        case 0x1f6f78u: goto label_1f6f78;
        case 0x1f6f8cu: goto label_1f6f8c;
        case 0x1f6f94u: goto label_1f6f94;
        case 0x1f6fc8u: goto label_1f6fc8;
        case 0x1f6fd0u: goto label_1f6fd0;
        case 0x1f6ffcu: goto label_1f6ffc;
        case 0x1f7048u: goto label_1f7048;
        case 0x1f7080u: goto label_1f7080;
        case 0x1f70d0u: goto label_1f70d0;
        case 0x1f70d4u: goto label_1f70d4;
        case 0x1f70e8u: goto label_1f70e8;
        case 0x1f70f0u: goto label_1f70f0;
        case 0x1f70f4u: goto label_1f70f4;
        case 0x1f70fcu: goto label_1f70fc;
        case 0x1f7114u: goto label_1f7114;
        case 0x1f713cu: goto label_1f713c;
        case 0x1f7218u: goto label_1f7218;
        case 0x1f727cu: goto label_1f727c;
        case 0x1f72c0u: goto label_1f72c0;
        case 0x1f72e4u: goto label_1f72e4;
        case 0x1f7310u: goto label_1f7310;
        case 0x1f7328u: goto label_1f7328;
        case 0x1f7350u: goto label_1f7350;
        case 0x1f7370u: goto label_1f7370;
        case 0x1f7374u: goto label_1f7374;
        case 0x1f73c4u: goto label_1f73c4;
        case 0x1f740cu: goto label_1f740c;
        case 0x1f7474u: goto label_1f7474;
        case 0x1f74a4u: goto label_1f74a4;
        case 0x1f74bcu: goto label_1f74bc;
        case 0x1f74f8u: goto label_1f74f8;
        case 0x1f752cu: goto label_1f752c;
        case 0x1f7574u: goto label_1f7574;
        case 0x1f75a8u: goto label_1f75a8;
        case 0x1f764cu: goto label_1f764c;
        case 0x1f7674u: goto label_1f7674;
        case 0x1f76f4u: goto label_1f76f4;
        case 0x1f7788u: goto label_1f7788;
        case 0x1f7794u: goto label_1f7794;
        case 0x1f7874u: goto label_1f7874;
        case 0x1f78c0u: goto label_1f78c0;
        case 0x1f78d4u: goto label_1f78d4;
        case 0x1f798cu: goto label_1f798c;
        case 0x1f79a0u: goto label_1f79a0;
        case 0x1f79c4u: goto label_1f79c4;
        case 0x1f79d8u: goto label_1f79d8;
        case 0x1f79e0u: goto label_1f79e0;
        case 0x1f7a28u: goto label_1f7a28;
        case 0x1f7a60u: goto label_1f7a60;
        case 0x1f7a88u: goto label_1f7a88;
        case 0x1f7a8cu: goto label_1f7a8c;
        case 0x1f7ad0u: goto label_1f7ad0;
        case 0x1f7b2cu: goto label_1f7b2c;
        case 0x1f7b5cu: goto label_1f7b5c;
        case 0x1f7b74u: goto label_1f7b74;
        case 0x1f7bb0u: goto label_1f7bb0;
        case 0x1f7be0u: goto label_1f7be0;
        case 0x1f7be8u: goto label_1f7be8;
        case 0x1f7ca0u: goto label_1f7ca0;
        case 0x1f7cc4u: goto label_1f7cc4;
        case 0x1f7cccu: goto label_1f7ccc;
        case 0x1f7cd4u: goto label_1f7cd4;
        case 0x1f7cdcu: goto label_1f7cdc;
        case 0x1f7cecu: goto label_1f7cec;
        case 0x1f7cfcu: goto label_1f7cfc;
        case 0x1f7d04u: goto label_1f7d04;
        case 0x1f7d0cu: goto label_1f7d0c;
        case 0x1f7d24u: goto label_1f7d24;
        case 0x1f7d2cu: goto label_1f7d2c;
        case 0x1f7d3cu: goto label_1f7d3c;
        case 0x1f7d44u: goto label_1f7d44;
        case 0x1f7d4cu: goto label_1f7d4c;
        case 0x1f7d54u: goto label_1f7d54;
        case 0x1f7de0u: goto label_1f7de0;
        case 0x1f7e04u: goto label_1f7e04;
        case 0x1f7e18u: goto label_1f7e18;
        case 0x1f7e40u: goto label_1f7e40;
        case 0x1f7e4cu: goto label_1f7e4c;
        case 0x1f7e64u: goto label_1f7e64;
        case 0x1f7e70u: goto label_1f7e70;
        case 0x1f7ec0u: goto label_1f7ec0;
        case 0x1f7ec4u: goto label_1f7ec4;
        case 0x1f7ed8u: goto label_1f7ed8;
        case 0x1f7ee0u: goto label_1f7ee0;
        case 0x1f7eecu: goto label_1f7eec;
        case 0x1f7ef4u: goto label_1f7ef4;
        case 0x1f7efcu: goto label_1f7efc;
        case 0x1f7f18u: goto label_1f7f18;
        case 0x1f7f24u: goto label_1f7f24;
        case 0x1f7f2cu: goto label_1f7f2c;
        case 0x1f7f3cu: goto label_1f7f3c;
        case 0x1f7f5cu: goto label_1f7f5c;
        case 0x1f7fe0u: goto label_1f7fe0;
        case 0x1f803cu: goto label_1f803c;
        case 0x1f806cu: goto label_1f806c;
        case 0x1f8074u: goto label_1f8074;
        case 0x1f807cu: goto label_1f807c;
        case 0x1f8080u: goto label_1f8080;
        case 0x1f809cu: goto label_1f809c;
        case 0x1f80a4u: goto label_1f80a4;
        case 0x1f80acu: goto label_1f80ac;
        case 0x1f80bcu: goto label_1f80bc;
        case 0x1f80ccu: goto label_1f80cc;
        case 0x1f80d4u: goto label_1f80d4;
        case 0x1f80dcu: goto label_1f80dc;
        case 0x1f80f4u: goto label_1f80f4;
        case 0x1f80fcu: goto label_1f80fc;
        case 0x1f8104u: goto label_1f8104;
        case 0x1f810cu: goto label_1f810c;
        case 0x1f8120u: goto label_1f8120;
        case 0x1f8128u: goto label_1f8128;
        case 0x1f8130u: goto label_1f8130;
        case 0x1f8178u: goto label_1f8178;
        case 0x1f81a0u: goto label_1f81a0;
        case 0x1f81b4u: goto label_1f81b4;
        case 0x1f81bcu: goto label_1f81bc;
        case 0x1f81c8u: goto label_1f81c8;
        case 0x1f81d4u: goto label_1f81d4;
        case 0x1f81dcu: goto label_1f81dc;
        case 0x1f81e4u: goto label_1f81e4;
        case 0x1f81ecu: goto label_1f81ec;
        case 0x1f8208u: goto label_1f8208;
        case 0x1f8218u: goto label_1f8218;
        case 0x1f822cu: goto label_1f822c;
        case 0x1f8240u: goto label_1f8240;
        case 0x1f8248u: goto label_1f8248;
        case 0x1f8250u: goto label_1f8250;
        case 0x1f8254u: goto label_1f8254;
        case 0x1f8270u: goto label_1f8270;
        case 0x1f8278u: goto label_1f8278;
        case 0x1f8280u: goto label_1f8280;
        case 0x1f8290u: goto label_1f8290;
        case 0x1f82a0u: goto label_1f82a0;
        case 0x1f82a8u: goto label_1f82a8;
        case 0x1f82b0u: goto label_1f82b0;
        case 0x1f82c8u: goto label_1f82c8;
        case 0x1f82d0u: goto label_1f82d0;
        case 0x1f82d8u: goto label_1f82d8;
        case 0x1f82dcu: goto label_1f82dc;
        case 0x1f82f8u: goto label_1f82f8;
        case 0x1f831cu: goto label_1f831c;
        case 0x1f8324u: goto label_1f8324;
        case 0x1f8334u: goto label_1f8334;
        case 0x1f8344u: goto label_1f8344;
        case 0x1f834cu: goto label_1f834c;
        case 0x1f8354u: goto label_1f8354;
        case 0x1f836cu: goto label_1f836c;
        case 0x1f8374u: goto label_1f8374;
        case 0x1f837cu: goto label_1f837c;
        case 0x1f8390u: goto label_1f8390;
        case 0x1f83b8u: goto label_1f83b8;
        default: break;
    }

    ctx->pc = 0x1f6c00u;

    // 0x1f6c00: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1f6c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1f6c04: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1f6c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1f6c08: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1f6c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1f6c0c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1f6c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1f6c10: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1f6c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1f6c14: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1f6c14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6c18: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f6c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f6c1c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1f6c1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6c20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f6c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f6c24: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x1f6c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1f6c28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f6c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f6c2c: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1F6C2Cu;
    SET_GPR_U32(ctx, 31, 0x1F6C34u);
    ctx->pc = 0x1F6C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6C2Cu;
    // 0x1f6c30: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1F6C2Cu, 0x1F6C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6C34u;
label_1f6c34:
    // 0x1f6c34: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x1F6C34u;
    SET_GPR_U32(ctx, 31, 0x1F6C3Cu);
    ctx->pc = 0x1F6C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6C34u;
    // 0x1f6c38: 0x27a40098  addiu       $a0, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x1F6C34u, 0x1F6C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6C3Cu;
label_1f6c3c:
    // 0x1f6c3c: 0xc0ab1a0  jal         func_2AC680
    ctx->pc = 0x1F6C3Cu;
    SET_GPR_U32(ctx, 31, 0x1F6C44u);
    ctx->pc = 0x2AC680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC680u, 0x1F6C3Cu, 0x1F6C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6C44u;
label_1f6c44:
    // 0x1f6c44: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1f6c44u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f6c48: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x1f6c48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x1f6c4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6c50: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1f6c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1f6c54: 0x90452143  lbu         $a1, 0x2143($v0)
    ctx->pc = 0x1f6c54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f6c58: 0x2484b120  addiu       $a0, $a0, -0x4EE0
    ctx->pc = 0x1f6c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947104));
    // 0x1f6c5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6c60: 0xa443214a  sh          $v1, 0x214A($v0)
    ctx->pc = 0x1f6c60u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57214Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Au, _value); } while (0);
    // 0x1f6c64: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1f6c64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1f6c68: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1f6c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f6c6c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f6c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f6c70: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1f6c70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f6c74: 0x14a20023  bne         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F6C74u;
    {
        const bool branch_taken_0x1f6c74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6C74u;
        // 0x1f6c78: 0x838821  addu        $s1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6c74) {
            ctx->pc = 0x1F6D04u;
            goto label_1f6d04;
        }
    }
    ctx->pc = 0x1F6C7Cu;
    // 0x1f6c7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6c80: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1f6c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f6c84: 0x90441924  lbu         $a0, 0x1924($v0)
    ctx->pc = 0x1f6c84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f6c88: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1F6C88u;
    {
        const bool branch_taken_0x1f6c88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f6c88) {
            ctx->pc = 0x1F6CBCu;
            goto label_1f6cbc;
        }
    }
    ctx->pc = 0x1F6C90u;
    // 0x1f6c90: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1f6c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f6c94: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F6C94u;
    {
        const bool branch_taken_0x1f6c94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6c94) {
            ctx->pc = 0x1F6CBCu;
            goto label_1f6cbc;
        }
    }
    ctx->pc = 0x1F6C9Cu;
    // 0x1f6c9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f6c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f6ca0: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6CA0u;
    {
        const bool branch_taken_0x1f6ca0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6ca0) {
            ctx->pc = 0x1F6CBCu;
            goto label_1f6cbc;
        }
    }
    ctx->pc = 0x1F6CA8u;
    // 0x1f6ca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f6ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f6cac: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6CACu;
    {
        const bool branch_taken_0x1f6cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6cac) {
            ctx->pc = 0x1F6CBCu;
            goto label_1f6cbc;
        }
    }
    ctx->pc = 0x1F6CB4u;
    // 0x1f6cb4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1F6CB4u;
    {
        const bool branch_taken_0x1f6cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6CB4u;
        // 0x1f6cb8: 0x3c0244f5  lui         $v0, 0x44F5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17653 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6cb4) {
            ctx->pc = 0x1F6D08u;
            goto label_1f6d08;
        }
    }
    ctx->pc = 0x1F6CBCu;
label_1f6cbc:
    // 0x1f6cbc: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F6CBCu;
    SET_GPR_U32(ctx, 31, 0x1F6CC4u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F6CBCu, 0x1F6CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6CC4u;
label_1f6cc4:
    // 0x1f6cc4: 0x10400403  beqz        $v0, . + 4 + (0x403 << 2)
    ctx->pc = 0x1F6CC4u;
    {
        const bool branch_taken_0x1f6cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6cc4) {
            ctx->pc = 0x1F7CD4u;
            goto label_1f7cd4;
        }
    }
    ctx->pc = 0x1F6CCCu;
label_1f6ccc:
    // 0x1f6ccc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f6cccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6cd0:
    // 0x1f6cd0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F6CD0u;
    {
        const bool branch_taken_0x1f6cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6cd0) {
            ctx->pc = 0x1F6D04u;
            goto label_1f6d04;
        }
    }
    ctx->pc = 0x1F6CD8u;
    // 0x1f6cd8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6cdc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f6cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f6ce0: 0x90442143  lbu         $a0, 0x2143($v0)
    ctx->pc = 0x1f6ce0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f6ce4: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6CE4u;
    {
        const bool branch_taken_0x1f6ce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f6ce4) {
            ctx->pc = 0x1F6CF8u;
            goto label_1f6cf8;
        }
    }
    ctx->pc = 0x1F6CECu;
    // 0x1f6cec: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1f6cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f6cf0: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6CF0u;
    {
        const bool branch_taken_0x1f6cf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f6cf0) {
            ctx->pc = 0x1F6D04u;
            goto label_1f6d04;
        }
    }
    ctx->pc = 0x1F6CF8u;
label_1f6cf8:
    // 0x1f6cf8: 0xa3809cc0  sb          $zero, -0x6340($gp)
    ctx->pc = 0x1f6cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941888), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f6cfc: 0xa3809ca0  sb          $zero, -0x6360($gp)
    ctx->pc = 0x1f6cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f6d00: 0xa3809c9c  sb          $zero, -0x6364($gp)
    ctx->pc = 0x1f6d00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941852), (uint8_t)GPR_U32(ctx, 0));
label_1f6d04:
    // 0x1f6d04: 0x3c0244f5  lui         $v0, 0x44F5
    ctx->pc = 0x1f6d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17653 << 16));
label_1f6d08:
    // 0x1f6d08: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f6d08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f6d0c: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F6D0Cu;
    SET_GPR_U32(ctx, 31, 0x1F6D14u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F6D0Cu, 0x1F6D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6D14u;
label_1f6d14:
    // 0x1f6d14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6d18: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f6d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f6d1c: 0x90422143  lbu         $v0, 0x2143($v0)
    ctx->pc = 0x1f6d1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f6d20: 0x10430400  beq         $v0, $v1, . + 4 + (0x400 << 2)
    ctx->pc = 0x1F6D20u;
    {
        const bool branch_taken_0x1f6d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f6d20) {
            ctx->pc = 0x1F7D24u;
            goto label_1f7d24;
        }
    }
    ctx->pc = 0x1F6D28u;
label_1f6d28:
    // 0x1f6d28: 0x93839c9c  lbu         $v1, -0x6364($gp)
    ctx->pc = 0x1f6d28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941852)));
    // 0x1f6d2c: 0x146003ff  bnez        $v1, . + 4 + (0x3FF << 2)
    ctx->pc = 0x1F6D2Cu;
    {
        const bool branch_taken_0x1f6d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6d2c) {
            ctx->pc = 0x1F7D2Cu;
            goto label_1f7d2c;
        }
    }
    ctx->pc = 0x1F6D34u;
label_1f6d34:
    // 0x1f6d34: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f6d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f6d38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f6d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f6d3c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F6D3Cu;
    {
        const bool branch_taken_0x1f6d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6d3c) {
            ctx->pc = 0x1F6D64u;
            goto label_1f6d64;
        }
    }
    ctx->pc = 0x1F6D44u;
    // 0x1f6d44: 0x3c03467a  lui         $v1, 0x467A
    ctx->pc = 0x1f6d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18042 << 16));
    // 0x1f6d48: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1f6d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1f6d4c: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x1f6d4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1f6d50: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f6d50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f6d54: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1F6D54u;
    SET_GPR_U32(ctx, 31, 0x1F6D5Cu);
    ctx->pc = 0x1F6D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6D54u;
    // 0x1f6d58: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1F6D54u, 0x1F6D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6D5Cu;
label_1f6d5c:
    // 0x1f6d5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6D5Cu;
    {
        const bool branch_taken_0x1f6d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6D5Cu;
        // 0x1f6d60: 0xc7819f88  lwc1        $f1, -0x6078($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6d5c) {
            ctx->pc = 0x1F6D80u;
            goto label_1f6d80;
        }
    }
    ctx->pc = 0x1F6D64u;
label_1f6d64:
    // 0x1f6d64: 0x3c03467a  lui         $v1, 0x467A
    ctx->pc = 0x1f6d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18042 << 16));
    // 0x1f6d68: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x1f6d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x1f6d6c: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x1f6d6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1f6d70: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f6d70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f6d74: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1F6D74u;
    SET_GPR_U32(ctx, 31, 0x1F6D7Cu);
    ctx->pc = 0x1F6D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6D74u;
    // 0x1f6d78: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1F6D74u, 0x1F6D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6D7Cu;
label_1f6d7c:
    // 0x1f6d7c: 0xc7819f88  lwc1        $f1, -0x6078($gp)
    ctx->pc = 0x1f6d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1f6d80:
    // 0x1f6d80: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x1f6d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x1f6d84: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f6d84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6d88: 0x0  nop
    ctx->pc = 0x1f6d88u;
    // NOP
    // 0x1f6d8c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f6d8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6d90: 0x450003ea  bc1f        . + 4 + (0x3EA << 2)
    ctx->pc = 0x1F6D90u;
    {
        const bool branch_taken_0x1f6d90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6d90) {
            ctx->pc = 0x1F7D3Cu;
            goto label_1f7d3c;
        }
    }
    ctx->pc = 0x1F6D98u;
label_1f6d98:
    // 0x1f6d98: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f6d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f6d9c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f6d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f6da0: 0x90652142  lbu         $a1, 0x2142($v1)
    ctx->pc = 0x1f6da0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572142u));
    // 0x1f6da4: 0x10a4030e  beq         $a1, $a0, . + 4 + (0x30E << 2)
    ctx->pc = 0x1F6DA4u;
    {
        const bool branch_taken_0x1f6da4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f6da4) {
            ctx->pc = 0x1F79E0u;
            goto label_1f79e0;
        }
    }
    ctx->pc = 0x1F6DACu;
    // 0x1f6dac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f6dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f6db0: 0x10a30275  beq         $a1, $v1, . + 4 + (0x275 << 2)
    ctx->pc = 0x1F6DB0u;
    {
        const bool branch_taken_0x1f6db0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f6db0) {
            ctx->pc = 0x1F7788u;
            goto label_1f7788;
        }
    }
    ctx->pc = 0x1F6DB8u;
    // 0x1f6db8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6DB8u;
    {
        const bool branch_taken_0x1f6db8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6db8) {
            ctx->pc = 0x1F6DC8u;
            goto label_1f6dc8;
        }
    }
    ctx->pc = 0x1F6DC0u;
    // 0x1f6dc0: 0x100003c2  b           . + 4 + (0x3C2 << 2)
    ctx->pc = 0x1F6DC0u;
    {
        const bool branch_taken_0x1f6dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6dc0) {
            ctx->pc = 0x1F7CCCu;
            goto label_1f7ccc;
        }
    }
    ctx->pc = 0x1F6DC8u;
label_1f6dc8:
    // 0x1f6dc8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6dcc: 0x9042184c  lbu         $v0, 0x184C($v0)
    ctx->pc = 0x1f6dccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x1f6dd0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F6DD0u;
    {
        const bool branch_taken_0x1f6dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6dd0) {
            ctx->pc = 0x1F6DDCu;
            goto label_1f6ddc;
        }
    }
    ctx->pc = 0x1F6DD8u;
    // 0x1f6dd8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f6dd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6ddc:
    // 0x1f6ddc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6de0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1f6de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f6de4: 0x90422143  lbu         $v0, 0x2143($v0)
    ctx->pc = 0x1f6de4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f6de8: 0x14430442  bne         $v0, $v1, . + 4 + (0x442 << 2)
    ctx->pc = 0x1F6DE8u;
    {
        const bool branch_taken_0x1f6de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f6de8) {
            ctx->pc = 0x1F7EF4u;
            goto label_1f7ef4;
        }
    }
    ctx->pc = 0x1F6DF0u;
    // 0x1f6df0: 0x93839c9c  lbu         $v1, -0x6364($gp)
    ctx->pc = 0x1f6df0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941852)));
    // 0x1f6df4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f6df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f6df8: 0x10620073  beq         $v1, $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x1F6DF8u;
    {
        const bool branch_taken_0x1f6df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6df8) {
            ctx->pc = 0x1F6FC8u;
            goto label_1f6fc8;
        }
    }
    ctx->pc = 0x1F6E00u;
    // 0x1f6e00: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f6e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f6e04: 0x1062005c  beq         $v1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1F6E04u;
    {
        const bool branch_taken_0x1f6e04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6e04) {
            ctx->pc = 0x1F6F78u;
            goto label_1f6f78;
        }
    }
    ctx->pc = 0x1F6E0Cu;
    // 0x1f6e0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f6e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f6e10: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1F6E10u;
    {
        const bool branch_taken_0x1f6e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6e10) {
            ctx->pc = 0x1F6F1Cu;
            goto label_1f6f1c;
        }
    }
    ctx->pc = 0x1F6E18u;
    // 0x1f6e18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f6e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f6e1c: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F6E1Cu;
    {
        const bool branch_taken_0x1f6e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6e1c) {
            ctx->pc = 0x1F6EBCu;
            goto label_1f6ebc;
        }
    }
    ctx->pc = 0x1F6E24u;
    // 0x1f6e24: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6E24u;
    {
        const bool branch_taken_0x1f6e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6e24) {
            ctx->pc = 0x1F6E34u;
            goto label_1f6e34;
        }
    }
    ctx->pc = 0x1F6E2Cu;
    // 0x1f6e2c: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x1F6E2Cu;
    {
        const bool branch_taken_0x1f6e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E2Cu;
        // 0x1f6e30: 0xa3809ca0  sb          $zero, -0x6360($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e2c) {
            ctx->pc = 0x1F70F4u;
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F6E34u;
label_1f6e34:
    // 0x1f6e34: 0x106003c3  beqz        $v1, . + 4 + (0x3C3 << 2)
    ctx->pc = 0x1F6E34u;
    {
        const bool branch_taken_0x1f6e34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6e34) {
            ctx->pc = 0x1F7D44u;
            goto label_1f7d44;
        }
    }
    ctx->pc = 0x1F6E3Cu;
label_1f6e3c:
    // 0x1f6e3c: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x1f6e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f6e40: 0x3c024599  lui         $v0, 0x4599
    ctx->pc = 0x1f6e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17817 << 16));
    // 0x1f6e44: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1f6e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6e48: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1f6e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1f6e4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f6e4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6e50: 0x0  nop
    ctx->pc = 0x1f6e50u;
    // NOP
    // 0x1f6e54: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f6e54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6e58: 0x450003bc  bc1f        . + 4 + (0x3BC << 2)
    ctx->pc = 0x1F6E58u;
    {
        const bool branch_taken_0x1f6e58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F6E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E58u;
        // 0x1f6e5c: 0xa3809ca0  sb          $zero, -0x6360($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e58) {
            ctx->pc = 0x1F7D4Cu;
            goto label_1f7d4c;
        }
    }
    ctx->pc = 0x1F6E60u;
label_1f6e60:
    // 0x1f6e60: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1f6e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6e64: 0x3c02c599  lui         $v0, 0xC599
    ctx->pc = 0x1f6e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50585 << 16));
    // 0x1f6e68: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1f6e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1f6e6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f6e6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6e70: 0x0  nop
    ctx->pc = 0x1f6e70u;
    // NOP
    // 0x1f6e74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f6e74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6e78: 0x4500009e  bc1f        . + 4 + (0x9E << 2)
    ctx->pc = 0x1F6E78u;
    {
        const bool branch_taken_0x1f6e78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6e78) {
            ctx->pc = 0x1F70F4u;
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F6E80u;
    // 0x1f6e80: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1F6E80u;
    SET_GPR_U32(ctx, 31, 0x1F6E88u);
    ctx->pc = 0x1F6E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6E80u;
    // 0x1f6e84: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1F6E80u, 0x1F6E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6E88u;
label_1f6e88:
    // 0x1f6e88: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x1f6e88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1f6e8c: 0x10200099  beqz        $at, . + 4 + (0x99 << 2)
    ctx->pc = 0x1F6E8Cu;
    {
        const bool branch_taken_0x1f6e8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6e8c) {
            ctx->pc = 0x1F70F4u;
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F6E94u;
    // 0x1f6e94: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x1f6e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6e98: 0x3c0245bd  lui         $v0, 0x45BD
    ctx->pc = 0x1f6e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17853 << 16));
    // 0x1f6e9c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x1f6e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1f6ea0: 0xa3809ca0  sb          $zero, -0x6360($gp)
    ctx->pc = 0x1f6ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f6ea4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f6ea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f6ea8: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F6EA8u;
    SET_GPR_U32(ctx, 31, 0x1F6EB0u);
    ctx->pc = 0x1F6EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6EA8u;
    // 0x1f6eac: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F6EA8u, 0x1F6EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6EB0u;
label_1f6eb0:
    // 0x1f6eb0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f6eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f6eb4: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x1F6EB4u;
    {
        const bool branch_taken_0x1f6eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6EB4u;
        // 0x1f6eb8: 0xa3829c9c  sb          $v0, -0x6364($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941852), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6eb4) {
            ctx->pc = 0x1F70F4u;
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F6EBCu;
label_1f6ebc:
    // 0x1f6ebc: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x1f6ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6ec0: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x1f6ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x1f6ec4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1f6ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f6ec8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f6ec8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6ecc: 0x0  nop
    ctx->pc = 0x1f6eccu;
    // NOP
    // 0x1f6ed0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f6ed0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6ed4: 0x450003d0  bc1f        . + 4 + (0x3D0 << 2)
    ctx->pc = 0x1F6ED4u;
    {
        const bool branch_taken_0x1f6ed4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6ed4) {
            ctx->pc = 0x1F7E18u;
            goto label_1f7e18;
        }
    }
    ctx->pc = 0x1F6EDCu;
    // 0x1f6edc: 0x3c02c610  lui         $v0, 0xC610
    ctx->pc = 0x1f6edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50704 << 16));
    // 0x1f6ee0: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1f6ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f6ee4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f6ee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6ee8: 0x0  nop
    ctx->pc = 0x1f6ee8u;
    // NOP
    // 0x1f6eec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f6eecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6ef0: 0x450103c9  bc1t        . + 4 + (0x3C9 << 2)
    ctx->pc = 0x1F6EF0u;
    {
        const bool branch_taken_0x1f6ef0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6ef0) {
            ctx->pc = 0x1F7E18u;
            goto label_1f7e18;
        }
    }
    ctx->pc = 0x1F6EF8u;
    // 0x1f6ef8: 0x93909cc0  lbu         $s0, -0x6340($gp)
    ctx->pc = 0x1f6ef8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941888)));
label_1f6efc:
    // 0x1f6efc: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1F6EFCu;
    SET_GPR_U32(ctx, 31, 0x1F6F04u);
    ctx->pc = 0x1F6F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6EFCu;
    // 0x1f6f00: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1F6EFCu, 0x1F6F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6F04u;
label_1f6f04:
    // 0x1f6f04: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x1f6f04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f6f08: 0x1020007a  beqz        $at, . + 4 + (0x7A << 2)
    ctx->pc = 0x1F6F08u;
    {
        const bool branch_taken_0x1f6f08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6f08) {
            ctx->pc = 0x1F70F4u;
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F6F10u;
    // 0x1f6f10: 0xa3809ca0  sb          $zero, -0x6360($gp)
    ctx->pc = 0x1f6f10u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f6f14: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x1F6F14u;
    {
        const bool branch_taken_0x1f6f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F14u;
        // 0x1f6f18: 0xa3809c9c  sb          $zero, -0x6364($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941852), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6f14) {
            ctx->pc = 0x1F70F4u;
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F6F1Cu;
label_1f6f1c:
    // 0x1f6f1c: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x1f6f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6f20: 0x3c024540  lui         $v0, 0x4540
    ctx->pc = 0x1f6f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17728 << 16));
    // 0x1f6f24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f6f24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6f28: 0x0  nop
    ctx->pc = 0x1f6f28u;
    // NOP
    // 0x1f6f2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f6f2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6f30: 0x450003c3  bc1f        . + 4 + (0x3C3 << 2)
    ctx->pc = 0x1F6F30u;
    {
        const bool branch_taken_0x1f6f30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6f30) {
            ctx->pc = 0x1F7E40u;
            goto label_1f7e40;
        }
    }
    ctx->pc = 0x1F6F38u;
    // 0x1f6f38: 0x3c02c540  lui         $v0, 0xC540
    ctx->pc = 0x1f6f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50496 << 16));
    // 0x1f6f3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f6f3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6f40: 0x0  nop
    ctx->pc = 0x1f6f40u;
    // NOP
    // 0x1f6f44: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f6f44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6f48: 0x450103bd  bc1t        . + 4 + (0x3BD << 2)
    ctx->pc = 0x1F6F48u;
    {
        const bool branch_taken_0x1f6f48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6f48) {
            ctx->pc = 0x1F7E40u;
            goto label_1f7e40;
        }
    }
    ctx->pc = 0x1F6F50u;
    // 0x1f6f50: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1f6f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6f54: 0x3c024599  lui         $v0, 0x4599
    ctx->pc = 0x1f6f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17817 << 16));
    // 0x1f6f58: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1f6f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1f6f5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f6f5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6f60: 0x0  nop
    ctx->pc = 0x1f6f60u;
    // NOP
    // 0x1f6f64: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f6f64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6f68: 0x45000062  bc1f        . + 4 + (0x62 << 2)
    ctx->pc = 0x1F6F68u;
    {
        const bool branch_taken_0x1f6f68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6f68) {
            ctx->pc = 0x1F70F4u;
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F6F70u;
    // 0x1f6f70: 0x100003b4  b           . + 4 + (0x3B4 << 2)
    ctx->pc = 0x1F6F70u;
    {
        const bool branch_taken_0x1f6f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F70u;
        // 0x1f6f74: 0x93909cc0  lbu         $s0, -0x6340($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6f70) {
            ctx->pc = 0x1F7E44u;
            goto label_1f7e44;
        }
    }
    ctx->pc = 0x1F6F78u;
label_1f6f78:
    // 0x1f6f78: 0x3c0245bd  lui         $v0, 0x45BD
    ctx->pc = 0x1f6f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17853 << 16));
    // 0x1f6f7c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x1f6f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1f6f80: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f6f80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f6f84: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F6F84u;
    SET_GPR_U32(ctx, 31, 0x1F6F8Cu);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F6F84u, 0x1F6F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6F8Cu;
label_1f6f8c:
    // 0x1f6f8c: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1F6F8Cu;
    SET_GPR_U32(ctx, 31, 0x1F6F94u);
    ctx->pc = 0x1F6F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6F8Cu;
    // 0x1f6f90: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1F6F8Cu, 0x1F6F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6F94u;
label_1f6f94:
    // 0x1f6f94: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1f6f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f6f98: 0x144003b2  bnez        $v0, . + 4 + (0x3B2 << 2)
    ctx->pc = 0x1F6F98u;
    {
        const bool branch_taken_0x1f6f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6f98) {
            ctx->pc = 0x1F7E64u;
            goto label_1f7e64;
        }
    }
    ctx->pc = 0x1F6FA0u;
    // 0x1f6fa0: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1f6fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6fa4: 0x3c02c599  lui         $v0, 0xC599
    ctx->pc = 0x1f6fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50585 << 16));
    // 0x1f6fa8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1f6fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1f6fac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f6facu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6fb0: 0x0  nop
    ctx->pc = 0x1f6fb0u;
    // NOP
    // 0x1f6fb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f6fb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6fb8: 0x4501004e  bc1t        . + 4 + (0x4E << 2)
    ctx->pc = 0x1F6FB8u;
    {
        const bool branch_taken_0x1f6fb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6fb8) {
            ctx->pc = 0x1F70F4u;
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F6FC0u;
    // 0x1f6fc0: 0x100003a9  b           . + 4 + (0x3A9 << 2)
    ctx->pc = 0x1F6FC0u;
    {
        const bool branch_taken_0x1f6fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6FC0u;
        // 0x1f6fc4: 0x93909cc0  lbu         $s0, -0x6340($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6fc0) {
            ctx->pc = 0x1F7E68u;
            goto label_1f7e68;
        }
    }
    ctx->pc = 0x1F6FC8u;
label_1f6fc8:
    // 0x1f6fc8: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1F6FC8u;
    SET_GPR_U32(ctx, 31, 0x1F6FD0u);
    ctx->pc = 0x1F6FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6FC8u;
    // 0x1f6fcc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1F6FC8u, 0x1F6FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6FD0u;
label_1f6fd0:
    // 0x1f6fd0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1f6fd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f6fd4: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F6FD4u;
    {
        const bool branch_taken_0x1f6fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6fd4) {
            ctx->pc = 0x1F7074u;
            goto label_1f7074;
        }
    }
    ctx->pc = 0x1F6FDCu;
    // 0x1f6fdc: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1f6fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6fe0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f6fe0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f6fe4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f6fe4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f6fe8: 0x0  nop
    ctx->pc = 0x1f6fe8u;
    // NOP
    // 0x1f6fec: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6FECu;
    {
        const bool branch_taken_0x1f6fec = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1f6fec) {
            ctx->pc = 0x1F6FFCu;
            goto label_1f6ffc;
        }
    }
    ctx->pc = 0x1F6FF4u;
    // 0x1f6ff4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F6FF4u;
    {
        const bool branch_taken_0x1f6ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6ff4) {
            ctx->pc = 0x1F7000u;
            goto label_1f7000;
        }
    }
    ctx->pc = 0x1F6FFCu;
label_1f6ffc:
    // 0x1f6ffc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1f6ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_1f7000:
    // 0x1f7000: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7004: 0x0  nop
    ctx->pc = 0x1f7004u;
    // NOP
    // 0x1f7008: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f7008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f700c: 0x3c024589  lui         $v0, 0x4589
    ctx->pc = 0x1f700cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17801 << 16));
    // 0x1f7010: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1f7010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1f7014: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7014u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7018: 0x0  nop
    ctx->pc = 0x1f7018u;
    // NOP
    // 0x1f701c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f701cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7020: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x1F7020u;
    {
        const bool branch_taken_0x1f7020 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7020) {
            ctx->pc = 0x1F7074u;
            goto label_1f7074;
        }
    }
    ctx->pc = 0x1F7028u;
    // 0x1f7028: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1f7028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f702c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f702cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f7030: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f7030u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f7034: 0x0  nop
    ctx->pc = 0x1f7034u;
    // NOP
    // 0x1f7038: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7038u;
    {
        const bool branch_taken_0x1f7038 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1f7038) {
            ctx->pc = 0x1F7048u;
            goto label_1f7048;
        }
    }
    ctx->pc = 0x1F7040u;
    // 0x1f7040: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7040u;
    {
        const bool branch_taken_0x1f7040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7040) {
            ctx->pc = 0x1F704Cu;
            goto label_1f704c;
        }
    }
    ctx->pc = 0x1F7048u;
label_1f7048:
    // 0x1f7048: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1f7048u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_1f704c:
    // 0x1f704c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f704cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7050: 0x0  nop
    ctx->pc = 0x1f7050u;
    // NOP
    // 0x1f7054: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f7054u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7058: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x1f7058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x1f705c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1f705cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f7060: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7060u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7064: 0x0  nop
    ctx->pc = 0x1f7064u;
    // NOP
    // 0x1f7068: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f7068u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f706c: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x1F706Cu;
    {
        const bool branch_taken_0x1f706c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f706c) {
            ctx->pc = 0x1F70F4u;
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F7074u;
label_1f7074:
    // 0x1f7074: 0x93909cc0  lbu         $s0, -0x6340($gp)
    ctx->pc = 0x1f7074u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941888)));
    // 0x1f7078: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1F7078u;
    SET_GPR_U32(ctx, 31, 0x1F7080u);
    ctx->pc = 0x1F707Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7078u;
    // 0x1f707c: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1F7078u, 0x1F7080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7080u;
label_1f7080:
    // 0x1f7080: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x1f7080u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f7084: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F7084u;
    {
        const bool branch_taken_0x1f7084 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7084) {
            ctx->pc = 0x1F70F4u;
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F708Cu;
    // 0x1f708c: 0x8622000a  lh          $v0, 0xA($s1)
    ctx->pc = 0x1f708cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1f7090: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1f7090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7094: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7094u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7098: 0x0  nop
    ctx->pc = 0x1f7098u;
    // NOP
    // 0x1f709c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f709cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f70a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f70a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f70a4: 0x45010391  bc1t        . + 4 + (0x391 << 2)
    ctx->pc = 0x1F70A4u;
    {
        const bool branch_taken_0x1f70a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f70a4) {
            ctx->pc = 0x1F7EECu;
            goto label_1f7eec;
        }
    }
    ctx->pc = 0x1F70ACu;
    // 0x1f70ac: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x1f70acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1f70b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f70b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f70b4: 0x0  nop
    ctx->pc = 0x1f70b4u;
    // NOP
    // 0x1f70b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f70b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f70bc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f70bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f70c0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1F70C0u;
    {
        const bool branch_taken_0x1f70c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f70c0) {
            ctx->pc = 0x1F70D0u;
            goto label_1f70d0;
        }
    }
    ctx->pc = 0x1F70C8u;
    // 0x1f70c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F70C8u;
    {
        const bool branch_taken_0x1f70c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F70C8u;
        // 0x1f70cc: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f70c8) {
            ctx->pc = 0x1F70D4u;
            goto label_1f70d4;
        }
    }
    ctx->pc = 0x1F70D0u;
label_1f70d0:
    // 0x1f70d0: 0xe6810018  swc1        $f1, 0x18($s4)
    ctx->pc = 0x1f70d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
label_1f70d4:
    // 0x1f70d4: 0x3c0244f5  lui         $v0, 0x44F5
    ctx->pc = 0x1f70d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17653 << 16));
    // 0x1f70d8: 0xa3809c9c  sb          $zero, -0x6364($gp)
    ctx->pc = 0x1f70d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941852), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f70dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f70dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f70e0: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F70E0u;
    SET_GPR_U32(ctx, 31, 0x1F70E8u);
    ctx->pc = 0x1F70E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F70E0u;
    // 0x1f70e4: 0xa3809cc0  sb          $zero, -0x6340($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941888), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F70E0u, 0x1F70E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F70E8u;
label_1f70e8:
    // 0x1f70e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F70E8u;
    {
        const bool branch_taken_0x1f70e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F70E8u;
        // 0x1f70ec: 0xa3809ca0  sb          $zero, -0x6360($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f70e8) {
            ctx->pc = 0x1F70F4u;
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F70F0u;
label_1f70f0:
    // 0x1f70f0: 0xa3809ca0  sb          $zero, -0x6360($gp)
    ctx->pc = 0x1f70f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 0));
label_1f70f4:
    // 0x1f70f4: 0xc0a78b0  jal         func_29E2C0
    ctx->pc = 0x1F70F4u;
    SET_GPR_U32(ctx, 31, 0x1F70FCu);
    ctx->pc = 0x1F70F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F70F4u;
    // 0x1f70f8: 0x93849ca0  lbu         $a0, -0x6360($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2C0u, 0x1F70F4u, 0x1F70FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F70FCu;
label_1f70fc:
    // 0x1f70fc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1f70fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7100: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1f7100u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1f7104: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1f7104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7108: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x1f7108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x1f710c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1f710cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7110: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x1f7110u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
label_1f7114:
    // 0x1f7114: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7118: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1f7118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f711c: 0x90651857  lbu         $a1, 0x1857($v1)
    ctx->pc = 0x1f711cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571857u));
    // 0x1f7120: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7120u;
    {
        const bool branch_taken_0x1f7120 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f7120) {
            ctx->pc = 0x1F713Cu;
            goto label_1f713c;
        }
    }
    ctx->pc = 0x1F7128u;
    // 0x1f7128: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1f7128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f712c: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x1f712cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f7130: 0x0  nop
    ctx->pc = 0x1f7130u;
    // NOP
    // 0x1f7134: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7134u;
    {
        const bool branch_taken_0x1f7134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7134u;
        // 0x1f7138: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7134) {
            ctx->pc = 0x1F7140u;
            goto label_1f7140;
        }
    }
    ctx->pc = 0x1F713Cu;
label_1f713c:
    // 0x1f713c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f713cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f7140:
    // 0x1f7140: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f7140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f7144: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x1f7144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x1f7148: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f7148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f714c: 0x24a5dfb0  addiu       $a1, $a1, -0x2050
    ctx->pc = 0x1f714cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
    // 0x1f7150: 0x33180  sll         $a2, $v1, 6
    ctx->pc = 0x1f7150u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f7154: 0x93849ca0  lbu         $a0, -0x6360($gp)
    ctx->pc = 0x1f7154u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941856)));
    // 0x1f7158: 0x93839ca8  lbu         $v1, -0x6358($gp)
    ctx->pc = 0x1f7158u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941864)));
    // 0x1f715c: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F715Cu;
    {
        const bool branch_taken_0x1f715c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1F7160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F715Cu;
        // 0x1f7160: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f715c) {
            ctx->pc = 0x1F7184u;
            goto label_1f7184;
        }
    }
    ctx->pc = 0x1F7164u;
    // 0x1f7164: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F7164u;
    {
        const bool branch_taken_0x1f7164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7164) {
            ctx->pc = 0x1F7184u;
            goto label_1f7184;
        }
    }
    ctx->pc = 0x1F716Cu;
    // 0x1f716c: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1f716cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7170: 0x3c03c344  lui         $v1, 0xC344
    ctx->pc = 0x1f7170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49988 << 16));
    // 0x1f7174: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x1f7174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x1f7178: 0xae830014  sw          $v1, 0x14($s4)
    ctx->pc = 0x1f7178u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 3));
    // 0x1f717c: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1f717cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7180: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x1f7180u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
label_1f7184:
    // 0x1f7184: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7188: 0x806317b5  lb          $v1, 0x17B5($v1)
    ctx->pc = 0x1f7188u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x5717B5u));
    // 0x1f718c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x1f718cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f7190: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1f7190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1f7194: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1F7194u;
    {
        const bool branch_taken_0x1f7194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7194u;
        // 0x1f7198: 0xa3849ca8  sb          $a0, -0x6358($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941864), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7194) {
            ctx->pc = 0x1F727Cu;
            goto label_1f727c;
        }
    }
    ctx->pc = 0x1F719Cu;
    // 0x1f719c: 0x93839c9c  lbu         $v1, -0x6364($gp)
    ctx->pc = 0x1f719cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941852)));
    // 0x1f71a0: 0x1460035d  bnez        $v1, . + 4 + (0x35D << 2)
    ctx->pc = 0x1F71A0u;
    {
        const bool branch_taken_0x1f71a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f71a0) {
            ctx->pc = 0x1F7F18u;
            goto label_1f7f18;
        }
    }
    ctx->pc = 0x1F71A8u;
    // 0x1f71a8: 0x90a30013  lbu         $v1, 0x13($a1)
    ctx->pc = 0x1f71a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
    // 0x1f71ac: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F71ACu;
    {
        const bool branch_taken_0x1f71ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f71ac) {
            ctx->pc = 0x1F7218u;
            goto label_1f7218;
        }
    }
    ctx->pc = 0x1F71B4u;
    // 0x1f71b4: 0x3c0341c0  lui         $v1, 0x41C0
    ctx->pc = 0x1f71b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16832 << 16));
    // 0x1f71b8: 0x8f8780d8  lw          $a3, -0x7F28($gp)
    ctx->pc = 0x1f71b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1f71bc: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f71bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f71c0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f71c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f71c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f71c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f71c8: 0x86250000  lh          $a1, 0x0($s1)
    ctx->pc = 0x1f71c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f71cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f71ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f71d0: 0x8466214c  lh          $a2, 0x214C($v1)
    ctx->pc = 0x1f71d0u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f71d4: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x1f71d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f71d8: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1f71d8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f71dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f71dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f71e0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f71e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f71e4: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1f71e4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1f71e8: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x1f71e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1f71ec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f71ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f71f0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1f71f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1f71f4: 0x0  nop
    ctx->pc = 0x1f71f4u;
    // NOP
    // 0x1f71f8: 0xa486214c  sh          $a2, 0x214C($a0)
    ctx->pc = 0x1f71f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8524), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f71fc: 0x8463214c  lh          $v1, 0x214C($v1)
    ctx->pc = 0x1f71fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8524)));
    // 0x1f7200: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x1f7200u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1f7204: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F7204u;
    {
        const bool branch_taken_0x1f7204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7204) {
            ctx->pc = 0x1F727Cu;
            goto label_1f727c;
        }
    }
    ctx->pc = 0x1F720Cu;
    // 0x1f720c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f720cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7210: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1F7210u;
    {
        const bool branch_taken_0x1f7210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7210u;
        // 0x1f7214: 0xa465214c  sh          $a1, 0x214C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 8524), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7210) {
            ctx->pc = 0x1F727Cu;
            goto label_1f727c;
        }
    }
    ctx->pc = 0x1F7218u;
label_1f7218:
    // 0x1f7218: 0x3c0341c0  lui         $v1, 0x41C0
    ctx->pc = 0x1f7218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16832 << 16));
    // 0x1f721c: 0x8f8780d8  lw          $a3, -0x7F28($gp)
    ctx->pc = 0x1f721cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1f7220: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f7220u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f7224: 0x86250000  lh          $a1, 0x0($s1)
    ctx->pc = 0x1f7224u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f7228: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f7228u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f722c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f722cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f7230: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7234: 0x8466214c  lh          $a2, 0x214C($v1)
    ctx->pc = 0x1f7234u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f7238: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x1f7238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f723c: 0x52823  negu        $a1, $a1
    ctx->pc = 0x1f723cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x1f7240: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1f7240u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7244: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7248: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f724c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1f724cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1f7250: 0x4602181d  msub.s      $f0, $f3, $f2
    ctx->pc = 0x1f7250u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1f7254: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f7254u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f7258: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1f7258u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1f725c: 0x0  nop
    ctx->pc = 0x1f725cu;
    // NOP
    // 0x1f7260: 0xa486214c  sh          $a2, 0x214C($a0)
    ctx->pc = 0x1f7260u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8524), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f7264: 0x8463214c  lh          $v1, 0x214C($v1)
    ctx->pc = 0x1f7264u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8524)));
    // 0x1f7268: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1f7268u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1f726c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F726Cu;
    {
        const bool branch_taken_0x1f726c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f726c) {
            ctx->pc = 0x1F727Cu;
            goto label_1f727c;
        }
    }
    ctx->pc = 0x1F7274u;
    // 0x1f7274: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7278: 0xa465214c  sh          $a1, 0x214C($v1)
    ctx->pc = 0x1f7278u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x57214Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Cu, _value); } while (0);
label_1f727c:
    // 0x1f727c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f727cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7280: 0x9064184c  lbu         $a0, 0x184C($v1)
    ctx->pc = 0x1f7280u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x1f7284: 0x1080036d  beqz        $a0, . + 4 + (0x36D << 2)
    ctx->pc = 0x1F7284u;
    {
        const bool branch_taken_0x1f7284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7284) {
            ctx->pc = 0x1F803Cu;
            goto label_1f803c;
        }
    }
    ctx->pc = 0x1F728Cu;
    // 0x1f728c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f728cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7290: 0x8c63213c  lw          $v1, 0x213C($v1)
    ctx->pc = 0x1f7290u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57213Cu));
    // 0x1f7294: 0x14600369  bnez        $v1, . + 4 + (0x369 << 2)
    ctx->pc = 0x1F7294u;
    {
        const bool branch_taken_0x1f7294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7294) {
            ctx->pc = 0x1F803Cu;
            goto label_1f803c;
        }
    }
    ctx->pc = 0x1F729Cu;
    // 0x1f729c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1f729cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f72a0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f72a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f72a4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F72A4u;
    {
        const bool branch_taken_0x1f72a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f72a4) {
            ctx->pc = 0x1F72C0u;
            goto label_1f72c0;
        }
    }
    ctx->pc = 0x1F72ACu;
    // 0x1f72ac: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f72acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f72b0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1f72b0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f72b4: 0x0  nop
    ctx->pc = 0x1f72b4u;
    // NOP
    // 0x1f72b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F72B8u;
    {
        const bool branch_taken_0x1f72b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F72BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F72B8u;
        // 0x1f72bc: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f72b8) {
            ctx->pc = 0x1F72C4u;
            goto label_1f72c4;
        }
    }
    ctx->pc = 0x1F72C0u;
label_1f72c0:
    // 0x1f72c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f72c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f72c4:
    // 0x1f72c4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f72c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f72c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f72c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f72cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f72ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f72d0: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1f72d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1f72d4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1f72d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f72d8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1f72d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f72dc: 0xc0996cc  jal         func_265B30
    ctx->pc = 0x1F72DCu;
    SET_GPR_U32(ctx, 31, 0x1F72E4u);
    ctx->pc = 0x1F72E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F72DCu;
    // 0x1f72e0: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B30u, 0x1F72DCu, 0x1F72E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F72E4u;
label_1f72e4:
    // 0x1f72e4: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x1f72e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f72e8: 0x27b50088  addiu       $s5, $sp, 0x88
    ctx->pc = 0x1f72e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1f72ec: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x1f72ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f72f0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1f72f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f72f4: 0xc7a30080  lwc1        $f3, 0x80($sp)
    ctx->pc = 0x1f72f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f72f8: 0xc7a20098  lwc1        $f2, 0x98($sp)
    ctx->pc = 0x1f72f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f72fc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1f72fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f7300: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1f7300u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1f7304: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1f7304u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1f7308: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x1F7308u;
    SET_GPR_U32(ctx, 31, 0x1F7310u);
    ctx->pc = 0x1F730Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7308u;
    // 0x1f730c: 0x4602131c  madd.s      $f12, $f2, $f2 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x1F7308u, 0x1F7310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7310u;
label_1f7310:
    // 0x1f7310: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f7310u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f7314: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x1f7314u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x1f7318: 0x0  nop
    ctx->pc = 0x1f7318u;
    // NOP
    // 0x1f731c: 0x2a010180  slti        $at, $s0, 0x180
    ctx->pc = 0x1f731cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)384) ? 1 : 0);
    // 0x1f7320: 0x10200300  beqz        $at, . + 4 + (0x300 << 2)
    ctx->pc = 0x1F7320u;
    {
        const bool branch_taken_0x1f7320 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7320) {
            ctx->pc = 0x1F7F24u;
            goto label_1f7f24;
        }
    }
    ctx->pc = 0x1F7328u;
label_1f7328:
    // 0x1f7328: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1f7328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f732c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f732cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7330: 0x8463214c  lh          $v1, 0x214C($v1)
    ctx->pc = 0x1f7330u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f7334: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x1f7334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7338: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f7338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1f733c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f733cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7340: 0x0  nop
    ctx->pc = 0x1f7340u;
    // NOP
    // 0x1f7344: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7344u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7348: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f7348u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f734c: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x1f734cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
label_1f7350:
    // 0x1f7350: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7354: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1f7354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f7358: 0x90651924  lbu         $a1, 0x1924($v1)
    ctx->pc = 0x1f7358u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f735c: 0x10a40343  beq         $a1, $a0, . + 4 + (0x343 << 2)
    ctx->pc = 0x1F735Cu;
    {
        const bool branch_taken_0x1f735c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f735c) {
            ctx->pc = 0x1F806Cu;
            goto label_1f806c;
        }
    }
    ctx->pc = 0x1F7364u;
    // 0x1f7364: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f7364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f7368: 0x10a30340  beq         $a1, $v1, . + 4 + (0x340 << 2)
    ctx->pc = 0x1F7368u;
    {
        const bool branch_taken_0x1f7368 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f7368) {
            ctx->pc = 0x1F806Cu;
            goto label_1f806c;
        }
    }
    ctx->pc = 0x1F7370u;
label_1f7370:
    // 0x1f7370: 0x93859c9c  lbu         $a1, -0x6364($gp)
    ctx->pc = 0x1f7370u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941852)));
label_1f7374:
    // 0x1f7374: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F7374u;
    {
        const bool branch_taken_0x1f7374 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7374) {
            ctx->pc = 0x1F73C4u;
            goto label_1f73c4;
        }
    }
    ctx->pc = 0x1F737Cu;
    // 0x1f737c: 0x8623000e  lh          $v1, 0xE($s1)
    ctx->pc = 0x1f737cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x1f7380: 0xc7a100bc  lwc1        $f1, 0xBC($sp)
    ctx->pc = 0x1f7380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7384: 0x24630500  addiu       $v1, $v1, 0x500
    ctx->pc = 0x1f7384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1280));
    // 0x1f7388: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7388u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f738c: 0x0  nop
    ctx->pc = 0x1f738cu;
    // NOP
    // 0x1f7390: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7390u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7394: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f7394u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7398: 0x45010356  bc1t        . + 4 + (0x356 << 2)
    ctx->pc = 0x1F7398u;
    {
        const bool branch_taken_0x1f7398 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7398) {
            ctx->pc = 0x1F80F4u;
            goto label_1f80f4;
        }
    }
    ctx->pc = 0x1F73A0u;
    // 0x1f73a0: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1f73a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1f73a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f73a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f73a8: 0x0  nop
    ctx->pc = 0x1f73a8u;
    // NOP
    // 0x1f73ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f73acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f73b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f73b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f73b4: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x1F73B4u;
    {
        const bool branch_taken_0x1f73b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f73b4) {
            ctx->pc = 0x1F740Cu;
            goto label_1f740c;
        }
    }
    ctx->pc = 0x1F73BCu;
    // 0x1f73bc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1F73BCu;
    {
        const bool branch_taken_0x1f73bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F73C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F73BCu;
        // 0x1f73c0: 0xe7a000bc  swc1        $f0, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f73bc) {
            ctx->pc = 0x1F740Cu;
            goto label_1f740c;
        }
    }
    ctx->pc = 0x1F73C4u;
label_1f73c4:
    // 0x1f73c4: 0x8623000e  lh          $v1, 0xE($s1)
    ctx->pc = 0x1f73c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x1f73c8: 0xc7a100bc  lwc1        $f1, 0xBC($sp)
    ctx->pc = 0x1f73c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f73cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f73ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f73d0: 0x0  nop
    ctx->pc = 0x1f73d0u;
    // NOP
    // 0x1f73d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f73d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f73d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f73d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f73dc: 0x45010347  bc1t        . + 4 + (0x347 << 2)
    ctx->pc = 0x1F73DCu;
    {
        const bool branch_taken_0x1f73dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f73dc) {
            ctx->pc = 0x1F80FCu;
            goto label_1f80fc;
        }
    }
    ctx->pc = 0x1F73E4u;
    // 0x1f73e4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1f73e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f73e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1f73e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1f73ec: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1f73ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1f73f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f73f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f73f4: 0x0  nop
    ctx->pc = 0x1f73f4u;
    // NOP
    // 0x1f73f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f73f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f73fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f73fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7400: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7400u;
    {
        const bool branch_taken_0x1f7400 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7400) {
            ctx->pc = 0x1F740Cu;
            goto label_1f740c;
        }
    }
    ctx->pc = 0x1F7408u;
    // 0x1f7408: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x1f7408u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
label_1f740c:
    // 0x1f740c: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x1f740cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1f7410: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x1f7410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7414: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7414u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7418: 0x0  nop
    ctx->pc = 0x1f7418u;
    // NOP
    // 0x1f741c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f741cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7420: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f7420u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7424: 0x45010337  bc1t        . + 4 + (0x337 << 2)
    ctx->pc = 0x1F7424u;
    {
        const bool branch_taken_0x1f7424 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7424) {
            ctx->pc = 0x1F8104u;
            goto label_1f8104;
        }
    }
    ctx->pc = 0x1F742Cu;
    // 0x1f742c: 0x8624000a  lh          $a0, 0xA($s1)
    ctx->pc = 0x1f742cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1f7430: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f7430u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7434: 0x0  nop
    ctx->pc = 0x1f7434u;
    // NOP
    // 0x1f7438: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7438u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f743c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f743cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7440: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x1F7440u;
    {
        const bool branch_taken_0x1f7440 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7440) {
            ctx->pc = 0x1F752Cu;
            goto label_1f752c;
        }
    }
    ctx->pc = 0x1F7448u;
    // 0x1f7448: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1f7448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1f744c: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F744Cu;
    {
        const bool branch_taken_0x1f744c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f744c) {
            ctx->pc = 0x1F752Cu;
            goto label_1f752c;
        }
    }
    ctx->pc = 0x1F7454u;
    // 0x1f7454: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1f7454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7458: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f7458u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f745c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1f745cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1f7460: 0x0  nop
    ctx->pc = 0x1f7460u;
    // NOP
    // 0x1f7464: 0x18a00003  blez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7464u;
    {
        const bool branch_taken_0x1f7464 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x1f7464) {
            ctx->pc = 0x1F7474u;
            goto label_1f7474;
        }
    }
    ctx->pc = 0x1F746Cu;
    // 0x1f746c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F746Cu;
    {
        const bool branch_taken_0x1f746c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F746Cu;
        // 0x1f7470: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f746c) {
            ctx->pc = 0x1F7478u;
            goto label_1f7478;
        }
    }
    ctx->pc = 0x1F7474u;
label_1f7474:
    // 0x1f7474: 0x51823  negu        $v1, $a1
    ctx->pc = 0x1f7474u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_1f7478:
    // 0x1f7478: 0x28632419  slti        $v1, $v1, 0x2419
    ctx->pc = 0x1f7478u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9241) ? 1 : 0);
    // 0x1f747c: 0x14600323  bnez        $v1, . + 4 + (0x323 << 2)
    ctx->pc = 0x1F747Cu;
    {
        const bool branch_taken_0x1f747c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f747c) {
            ctx->pc = 0x1F810Cu;
            goto label_1f810c;
        }
    }
    ctx->pc = 0x1F7484u;
    // 0x1f7484: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1f7484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7488: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f7488u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f748c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f748cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f7490: 0x0  nop
    ctx->pc = 0x1f7490u;
    // NOP
    // 0x1f7494: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7494u;
    {
        const bool branch_taken_0x1f7494 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1f7494) {
            ctx->pc = 0x1F74A4u;
            goto label_1f74a4;
        }
    }
    ctx->pc = 0x1F749Cu;
    // 0x1f749c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F749Cu;
    {
        const bool branch_taken_0x1f749c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f749c) {
            ctx->pc = 0x1F74A8u;
            goto label_1f74a8;
        }
    }
    ctx->pc = 0x1F74A4u;
label_1f74a4:
    // 0x1f74a4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1f74a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_1f74a8:
    // 0x1f74a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f74a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f74ac: 0x18a00003  blez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F74ACu;
    {
        const bool branch_taken_0x1f74ac = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x1F74B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F74ACu;
        // 0x1f74b0: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f74ac) {
            ctx->pc = 0x1F74BCu;
            goto label_1f74bc;
        }
    }
    ctx->pc = 0x1F74B4u;
    // 0x1f74b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F74B4u;
    {
        const bool branch_taken_0x1f74b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f74b4) {
            ctx->pc = 0x1F74C0u;
            goto label_1f74c0;
        }
    }
    ctx->pc = 0x1F74BCu;
label_1f74bc:
    // 0x1f74bc: 0x52823  negu        $a1, $a1
    ctx->pc = 0x1f74bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_1f74c0:
    // 0x1f74c0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1f74c0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f74c4: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x1f74c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x1f74c8: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x1f74c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f74cc: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1f74ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f74d0: 0x3c024591  lui         $v0, 0x4591
    ctx->pc = 0x1f74d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17809 << 16));
    // 0x1f74d4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1f74d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1f74d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f74d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f74dc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f74dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f74e0: 0x0  nop
    ctx->pc = 0x1f74e0u;
    // NOP
    // 0x1f74e4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1f74e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1f74e8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1f74e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1f74ec: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1f74ecu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1f74f0: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x1F74F0u;
    SET_GPR_U32(ctx, 31, 0x1F74F8u);
    ctx->pc = 0x1F74F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F74F0u;
    // 0x1f74f4: 0x46010b1c  madd.s      $f12, $f1, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x1F74F0u, 0x1F74F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F74F8u;
label_1f74f8:
    // 0x1f74f8: 0x3c033e99  lui         $v1, 0x3E99
    ctx->pc = 0x1f74f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
    // 0x1f74fc: 0x3464999a  ori         $a0, $v1, 0x999A
    ctx->pc = 0x1f74fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1f7500: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f7500u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f7504: 0x8623000a  lh          $v1, 0xA($s1)
    ctx->pc = 0x1f7504u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1f7508: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1f7508u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1f750c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f750cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7510: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f7510u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7514: 0x0  nop
    ctx->pc = 0x1f7514u;
    // NOP
    // 0x1f7518: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7518u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f751c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1f751cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f7520: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1f7520u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1f7524: 0x4603101d  msub.s      $f0, $f2, $f3
    ctx->pc = 0x1f7524u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x1f7528: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f7528u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_1f752c:
    // 0x1f752c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f752cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7530: 0x8c63213c  lw          $v1, 0x213C($v1)
    ctx->pc = 0x1f7530u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57213Cu));
    // 0x1f7534: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1F7534u;
    {
        const bool branch_taken_0x1f7534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7534) {
            ctx->pc = 0x1F7574u;
            goto label_1f7574;
        }
    }
    ctx->pc = 0x1F753Cu;
    // 0x1f753c: 0xc7819f88  lwc1        $f1, -0x6078($gp)
    ctx->pc = 0x1f753cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7540: 0x3c034180  lui         $v1, 0x4180
    ctx->pc = 0x1f7540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
    // 0x1f7544: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7544u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7548: 0x0  nop
    ctx->pc = 0x1f7548u;
    // NOP
    // 0x1f754c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f754cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7550: 0x450102f3  bc1t        . + 4 + (0x2F3 << 2)
    ctx->pc = 0x1F7550u;
    {
        const bool branch_taken_0x1f7550 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7550) {
            ctx->pc = 0x1F8120u;
            goto label_1f8120;
        }
    }
    ctx->pc = 0x1F7558u;
    // 0x1f7558: 0xc7819f88  lwc1        $f1, -0x6078($gp)
    ctx->pc = 0x1f7558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f755c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f755cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f7560: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7560u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7564: 0x0  nop
    ctx->pc = 0x1f7564u;
    // NOP
    // 0x1f7568: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1f7568u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f756c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F756Cu;
    {
        const bool branch_taken_0x1f756c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F756Cu;
        // 0x1f7570: 0xe7809f88  swc1        $f0, -0x6078($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f756c) {
            ctx->pc = 0x1F75A8u;
            goto label_1f75a8;
        }
    }
    ctx->pc = 0x1F7574u;
label_1f7574:
    // 0x1f7574: 0xc7819f88  lwc1        $f1, -0x6078($gp)
    ctx->pc = 0x1f7574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7578: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1f7578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1f757c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f757cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7580: 0x0  nop
    ctx->pc = 0x1f7580u;
    // NOP
    // 0x1f7584: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f7584u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7588: 0x450102e7  bc1t        . + 4 + (0x2E7 << 2)
    ctx->pc = 0x1F7588u;
    {
        const bool branch_taken_0x1f7588 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7588) {
            ctx->pc = 0x1F8128u;
            goto label_1f8128;
        }
    }
    ctx->pc = 0x1F7590u;
    // 0x1f7590: 0xc7819f88  lwc1        $f1, -0x6078($gp)
    ctx->pc = 0x1f7590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7594: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f7594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f7598: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7598u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f759c: 0x0  nop
    ctx->pc = 0x1f759cu;
    // NOP
    // 0x1f75a0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1f75a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f75a4: 0xe7809f88  swc1        $f0, -0x6078($gp)
    ctx->pc = 0x1f75a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
label_1f75a8:
    // 0x1f75a8: 0x93839c9c  lbu         $v1, -0x6364($gp)
    ctx->pc = 0x1f75a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941852)));
    // 0x1f75ac: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1F75ACu;
    {
        const bool branch_taken_0x1f75ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f75ac) {
            ctx->pc = 0x1F7674u;
            goto label_1f7674;
        }
    }
    ctx->pc = 0x1F75B4u;
    // 0x1f75b4: 0x12600025  beqz        $s3, . + 4 + (0x25 << 2)
    ctx->pc = 0x1F75B4u;
    {
        const bool branch_taken_0x1f75b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f75b4) {
            ctx->pc = 0x1F764Cu;
            goto label_1f764c;
        }
    }
    ctx->pc = 0x1F75BCu;
    // 0x1f75bc: 0xc7a100bc  lwc1        $f1, 0xBC($sp)
    ctx->pc = 0x1f75bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f75c0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1f75c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1f75c4: 0xc7a200a8  lwc1        $f2, 0xA8($sp)
    ctx->pc = 0x1f75c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f75c8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f75c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f75cc: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x1f75ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f75d0: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x1f75d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x1f75d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f75d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f75d8: 0x0  nop
    ctx->pc = 0x1f75d8u;
    // NOP
    // 0x1f75dc: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x1f75dcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x1f75e0: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x1f75e0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1f75e4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f75e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f75e8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f75e8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f75ec: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x1f75ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x1f75f0: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1f75f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f75f4: 0xc7839f88  lwc1        $f3, -0x6078($gp)
    ctx->pc = 0x1f75f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f75f8: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x1f75f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1f75fc: 0xc7a200ac  lwc1        $f2, 0xAC($sp)
    ctx->pc = 0x1f75fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f7600: 0x46032000  add.s       $f0, $f4, $f3
    ctx->pc = 0x1f7600u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1f7604: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f7604u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7608: 0x0  nop
    ctx->pc = 0x1f7608u;
    // NOP
    // 0x1f760c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f760cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7610: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x1f7610u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x1f7614: 0x4603105c  madd.s      $f1, $f2, $f3
    ctx->pc = 0x1f7614u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x1f7618: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f7618u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f761c: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1f761cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x1f7620: 0xc7839f88  lwc1        $f3, -0x6078($gp)
    ctx->pc = 0x1f7620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f7624: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x1f7624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7628: 0xc7a200b0  lwc1        $f2, 0xB0($sp)
    ctx->pc = 0x1f7628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f762c: 0x46032000  add.s       $f0, $f4, $f3
    ctx->pc = 0x1f762cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1f7630: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x1f7630u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x1f7634: 0x4603105c  madd.s      $f1, $f2, $f3
    ctx->pc = 0x1f7634u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x1f7638: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f7638u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f763c: 0x0  nop
    ctx->pc = 0x1f763cu;
    // NOP
    // 0x1f7640: 0x0  nop
    ctx->pc = 0x1f7640u;
    // NOP
    // 0x1f7644: 0x100001a1  b           . + 4 + (0x1A1 << 2)
    ctx->pc = 0x1F7644u;
    {
        const bool branch_taken_0x1f7644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7644u;
        // 0x1f7648: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7644) {
            ctx->pc = 0x1F7CCCu;
            goto label_1f7ccc;
        }
    }
    ctx->pc = 0x1F764Cu;
label_1f764c:
    // 0x1f764c: 0xc7a000bc  lwc1        $f0, 0xBC($sp)
    ctx->pc = 0x1f764cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7650: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x1f7650u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x1f7654: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x1f7654u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1f7658: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7658u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f765c: 0x0  nop
    ctx->pc = 0x1f765cu;
    // NOP
    // 0x1f7660: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7660u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7664: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1f7664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x1f7668: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f7668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f766c: 0x10000197  b           . + 4 + (0x197 << 2)
    ctx->pc = 0x1F766Cu;
    {
        const bool branch_taken_0x1f766c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F766Cu;
        // 0x1f7670: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f766c) {
            ctx->pc = 0x1F7CCCu;
            goto label_1f7ccc;
        }
    }
    ctx->pc = 0x1F7674u;
label_1f7674:
    // 0x1f7674: 0x126002c0  beqz        $s3, . + 4 + (0x2C0 << 2)
    ctx->pc = 0x1F7674u;
    {
        const bool branch_taken_0x1f7674 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7674) {
            ctx->pc = 0x1F8178u;
            goto label_1f8178;
        }
    }
    ctx->pc = 0x1F767Cu;
    // 0x1f767c: 0xc7839f88  lwc1        $f3, -0x6078($gp)
    ctx->pc = 0x1f767cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f7680: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f7680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f7684: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1f7684u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f7688: 0xc7a100bc  lwc1        $f1, 0xBC($sp)
    ctx->pc = 0x1f7688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f768c: 0xc7a200a8  lwc1        $f2, 0xA8($sp)
    ctx->pc = 0x1f768cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f7690: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x1f7690u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f7694: 0x0  nop
    ctx->pc = 0x1f7694u;
    // NOP
    // 0x1f7698: 0x46032000  add.s       $f0, $f4, $f3
    ctx->pc = 0x1f7698u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1f769c: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x1f769cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x1f76a0: 0x4603105c  madd.s      $f1, $f2, $f3
    ctx->pc = 0x1f76a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x1f76a4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f76a4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f76a8: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x1f76a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x1f76ac: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x1f76acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1f76b0: 0xc7839f88  lwc1        $f3, -0x6078($gp)
    ctx->pc = 0x1f76b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f76b4: 0xc7a200ac  lwc1        $f2, 0xAC($sp)
    ctx->pc = 0x1f76b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f76b8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f76b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f76bc: 0x46032000  add.s       $f0, $f4, $f3
    ctx->pc = 0x1f76bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1f76c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f76c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f76c4: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x1f76c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x1f76c8: 0x4603105c  madd.s      $f1, $f2, $f3
    ctx->pc = 0x1f76c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x1f76cc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f76ccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f76d0: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1f76d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x1f76d4: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1f76d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f76d8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f76d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f76dc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1f76dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1f76e0: 0x0  nop
    ctx->pc = 0x1f76e0u;
    // NOP
    // 0x1f76e4: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F76E4u;
    {
        const bool branch_taken_0x1f76e4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1f76e4) {
            ctx->pc = 0x1F76F4u;
            goto label_1f76f4;
        }
    }
    ctx->pc = 0x1F76ECu;
    // 0x1f76ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F76ECu;
    {
        const bool branch_taken_0x1f76ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f76ec) {
            ctx->pc = 0x1F76F8u;
            goto label_1f76f8;
        }
    }
    ctx->pc = 0x1F76F4u;
label_1f76f4:
    // 0x1f76f4: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1f76f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_1f76f8:
    // 0x1f76f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f76f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f76fc: 0x0  nop
    ctx->pc = 0x1f76fcu;
    // NOP
    // 0x1f7700: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f7700u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7704: 0x3c0345e0  lui         $v1, 0x45E0
    ctx->pc = 0x1f7704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17888 << 16));
    // 0x1f7708: 0x3463c800  ori         $v1, $v1, 0xC800
    ctx->pc = 0x1f7708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51200);
    // 0x1f770c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f770cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7710: 0x0  nop
    ctx->pc = 0x1f7710u;
    // NOP
    // 0x1f7714: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f7714u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7718: 0x45010285  bc1t        . + 4 + (0x285 << 2)
    ctx->pc = 0x1F7718u;
    {
        const bool branch_taken_0x1f7718 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7718) {
            ctx->pc = 0x1F8130u;
            goto label_1f8130;
        }
    }
    ctx->pc = 0x1F7720u;
    // 0x1f7720: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1f7720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7724: 0x3c03c591  lui         $v1, 0xC591
    ctx->pc = 0x1f7724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50577 << 16));
    // 0x1f7728: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x1f7728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1f772c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f772cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7730: 0x0  nop
    ctx->pc = 0x1f7730u;
    // NOP
    // 0x1f7734: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f7734u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7738: 0x4500027d  bc1f        . + 4 + (0x27D << 2)
    ctx->pc = 0x1F7738u;
    {
        const bool branch_taken_0x1f7738 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7738) {
            ctx->pc = 0x1F8130u;
            goto label_1f8130;
        }
    }
    ctx->pc = 0x1F7740u;
    // 0x1f7740: 0x3c034334  lui         $v1, 0x4334
    ctx->pc = 0x1f7740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17204 << 16));
    // 0x1f7744: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f7744u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f7748: 0xc7859f88  lwc1        $f5, -0x6078($gp)
    ctx->pc = 0x1f7748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f774c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f774cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f7750: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7750u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7754: 0xc7a200b8  lwc1        $f2, 0xB8($sp)
    ctx->pc = 0x1f7754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f7758: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f7758u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f775c: 0xc7a400b0  lwc1        $f4, 0xB0($sp)
    ctx->pc = 0x1f775cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f7760: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x1f7760u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x1f7764: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1f7764u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1f7768: 0x46051840  add.s       $f1, $f3, $f5
    ctx->pc = 0x1f7768u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x1f776c: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1f776cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1f7770: 0x4601205c  madd.s      $f1, $f4, $f1
    ctx->pc = 0x1f7770u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1f7774: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f7774u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f7778: 0x0  nop
    ctx->pc = 0x1f7778u;
    // NOP
    // 0x1f777c: 0x0  nop
    ctx->pc = 0x1f777cu;
    // NOP
    // 0x1f7780: 0x10000152  b           . + 4 + (0x152 << 2)
    ctx->pc = 0x1F7780u;
    {
        const bool branch_taken_0x1f7780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7780u;
        // 0x1f7784: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7780) {
            ctx->pc = 0x1F7CCCu;
            goto label_1f7ccc;
        }
    }
    ctx->pc = 0x1F7788u;
label_1f7788:
    // 0x1f7788: 0x93839c9c  lbu         $v1, -0x6364($gp)
    ctx->pc = 0x1f7788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941852)));
    // 0x1f778c: 0x10640284  beq         $v1, $a0, . + 4 + (0x284 << 2)
    ctx->pc = 0x1F778Cu;
    {
        const bool branch_taken_0x1f778c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1F7790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F778Cu;
        // 0x1f7790: 0xa3809ca0  sb          $zero, -0x6360($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f778c) {
            ctx->pc = 0x1F81A0u;
            goto label_1f81a0;
        }
    }
    ctx->pc = 0x1F7794u;
label_1f7794:
    // 0x1f7794: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7798: 0x8c63213c  lw          $v1, 0x213C($v1)
    ctx->pc = 0x1f7798u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57213Cu));
    // 0x1f779c: 0x14600287  bnez        $v1, . + 4 + (0x287 << 2)
    ctx->pc = 0x1F779Cu;
    {
        const bool branch_taken_0x1f779c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f779c) {
            ctx->pc = 0x1F81BCu;
            goto label_1f81bc;
        }
    }
    ctx->pc = 0x1F77A4u;
    // 0x1f77a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f77a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f77a8: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x1f77a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x1f77ac: 0x8c651938  lw          $a1, 0x1938($v1)
    ctx->pc = 0x1f77acu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x571938u));
    // 0x1f77b0: 0x3483ffff  ori         $v1, $a0, 0xFFFF
    ctx->pc = 0x1f77b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1f77b4: 0x10a30284  beq         $a1, $v1, . + 4 + (0x284 << 2)
    ctx->pc = 0x1F77B4u;
    {
        const bool branch_taken_0x1f77b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f77b4) {
            ctx->pc = 0x1F81C8u;
            goto label_1f81c8;
        }
    }
    ctx->pc = 0x1F77BCu;
    // 0x1f77bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f77bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f77c0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1f77c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1f77c4: 0x8445214c  lh          $a1, 0x214C($v0)
    ctx->pc = 0x1f77c4u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f77c8: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x1f77c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f77cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f77ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f77d0: 0xc7a70098  lwc1        $f7, 0x98($sp)
    ctx->pc = 0x1f77d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1f77d4: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1f77d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f77d8: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x1f77d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x1f77dc: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x1f77dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1f77e0: 0x44852800  mtc1        $a1, $f5
    ctx->pc = 0x1f77e0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f77e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f77e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f77e8: 0x8c441930  lw          $a0, 0x1930($v0)
    ctx->pc = 0x1f77e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x571930u));
    // 0x1f77ec: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x1f77ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1f77f0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1f77f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1f77f4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f77f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f77f8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1f77f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f77fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f77fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f7800: 0x460539c0  add.s       $f7, $f7, $f5
    ctx->pc = 0x1f7800u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[5]);
    // 0x1f7804: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f7804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f7808: 0xc4411934  lwc1        $f1, 0x1934($v0)
    ctx->pc = 0x1f7808u;
    { uint32_t bits = FAST_READ32(0x571934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f780c: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1f780cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f7810: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7810u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7814: 0x8622000e  lh          $v0, 0xE($s1)
    ctx->pc = 0x1f7814u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x1f7818: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1f7818u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1f781c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f781cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f7820: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f7820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1f7824: 0x46802820  cvt.s.w     $f0, $f5
    ctx->pc = 0x1f7824u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7828: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1f7828u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1f782c: 0x4607301c  madd.s      $f0, $f6, $f7
    ctx->pc = 0x1f782cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[7]));
    // 0x1f7830: 0x46030043  div.s       $f1, $f0, $f3
    ctx->pc = 0x1f7830u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f7834: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7834u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7838: 0x0  nop
    ctx->pc = 0x1f7838u;
    // NOP
    // 0x1f783c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f783cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7840: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f7840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7844: 0x45010263  bc1t        . + 4 + (0x263 << 2)
    ctx->pc = 0x1F7844u;
    {
        const bool branch_taken_0x1f7844 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F7848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7844u;
        // 0x1f7848: 0xe7a100bc  swc1        $f1, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7844) {
            ctx->pc = 0x1F81D4u;
            goto label_1f81d4;
        }
    }
    ctx->pc = 0x1F784Cu;
    // 0x1f784c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1f784cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f7850: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1f7850u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1f7854: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1f7854u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1f7858: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7858u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f785c: 0x0  nop
    ctx->pc = 0x1f785cu;
    // NOP
    // 0x1f7860: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7860u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7864: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f7864u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7868: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7868u;
    {
        const bool branch_taken_0x1f7868 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7868) {
            ctx->pc = 0x1F7874u;
            goto label_1f7874;
        }
    }
    ctx->pc = 0x1F7870u;
    // 0x1f7870: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x1f7870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
label_1f7874:
    // 0x1f7874: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x1f7874u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1f7878: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x1f7878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f787c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f787cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7880: 0x0  nop
    ctx->pc = 0x1f7880u;
    // NOP
    // 0x1f7884: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7884u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7888: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f7888u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f788c: 0x45010253  bc1t        . + 4 + (0x253 << 2)
    ctx->pc = 0x1F788Cu;
    {
        const bool branch_taken_0x1f788c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f788c) {
            ctx->pc = 0x1F81DCu;
            goto label_1f81dc;
        }
    }
    ctx->pc = 0x1F7894u;
    // 0x1f7894: 0x8622000a  lh          $v0, 0xA($s1)
    ctx->pc = 0x1f7894u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1f7898: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7898u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f789c: 0x0  nop
    ctx->pc = 0x1f789cu;
    // NOP
    // 0x1f78a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f78a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f78a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f78a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f78a8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1F78A8u;
    {
        const bool branch_taken_0x1f78a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f78a8) {
            ctx->pc = 0x1F78C0u;
            goto label_1f78c0;
        }
    }
    ctx->pc = 0x1F78B0u;
    // 0x1f78b0: 0x93829c9c  lbu         $v0, -0x6364($gp)
    ctx->pc = 0x1f78b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941852)));
    // 0x1f78b4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F78B4u;
    {
        const bool branch_taken_0x1f78b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f78b4) {
            ctx->pc = 0x1F78C0u;
            goto label_1f78c0;
        }
    }
    ctx->pc = 0x1F78BCu;
    // 0x1f78bc: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f78bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_1f78c0:
    // 0x1f78c0: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F78C0u;
    {
        const bool branch_taken_0x1f78c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f78c0) {
            ctx->pc = 0x1F78D4u;
            goto label_1f78d4;
        }
    }
    ctx->pc = 0x1F78C8u;
    // 0x1f78c8: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1f78c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1f78cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F78CCu;
    {
        const bool branch_taken_0x1f78cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F78CCu;
        // 0x1f78d0: 0xaf829f88  sw          $v0, -0x6078($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f78cc) {
            ctx->pc = 0x1F78D8u;
            goto label_1f78d8;
        }
    }
    ctx->pc = 0x1F78D4u;
label_1f78d4:
    // 0x1f78d4: 0xaf809f88  sw          $zero, -0x6078($gp)
    ctx->pc = 0x1f78d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), GPR_U32(ctx, 0));
label_1f78d8:
    // 0x1f78d8: 0xc7a100bc  lwc1        $f1, 0xBC($sp)
    ctx->pc = 0x1f78d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f78dc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f78dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f78e0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1f78e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1f78e4: 0xc7849f88  lwc1        $f4, -0x6078($gp)
    ctx->pc = 0x1f78e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f78e8: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1f78e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f78ec: 0xc7a200a8  lwc1        $f2, 0xA8($sp)
    ctx->pc = 0x1f78ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f78f0: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x1f78f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1f78f4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f78f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1f78f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f78f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f78fc: 0x46013018  adda.s      $f6, $f1
    ctx->pc = 0x1f78fcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[1]));
    // 0x1f7900: 0x46042800  add.s       $f0, $f5, $f4
    ctx->pc = 0x1f7900u;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x1f7904: 0x4604105c  madd.s      $f1, $f2, $f4
    ctx->pc = 0x1f7904u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x1f7908: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f7908u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f790c: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x1f790cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x1f7910: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1f7910u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f7914: 0xc7849f88  lwc1        $f4, -0x6078($gp)
    ctx->pc = 0x1f7914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f7918: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x1f7918u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1f791c: 0xc7a200ac  lwc1        $f2, 0xAC($sp)
    ctx->pc = 0x1f791cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f7920: 0x46042800  add.s       $f0, $f5, $f4
    ctx->pc = 0x1f7920u;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x1f7924: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f7924u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7928: 0x0  nop
    ctx->pc = 0x1f7928u;
    // NOP
    // 0x1f792c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f792cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7930: 0x46013018  adda.s      $f6, $f1
    ctx->pc = 0x1f7930u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[1]));
    // 0x1f7934: 0x4604105c  madd.s      $f1, $f2, $f4
    ctx->pc = 0x1f7934u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x1f7938: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f7938u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f793c: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1f793cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x1f7940: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x1f7940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7944: 0xc7829f88  lwc1        $f2, -0x6078($gp)
    ctx->pc = 0x1f7944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f7948: 0xc7a400b0  lwc1        $f4, 0xB0($sp)
    ctx->pc = 0x1f7948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f794c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f794cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1f7950: 0x46022800  add.s       $f0, $f5, $f2
    ctx->pc = 0x1f7950u;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x1f7954: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7954u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7958: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1f7958u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1f795c: 0x46013018  adda.s      $f6, $f1
    ctx->pc = 0x1f795cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[1]));
    // 0x1f7960: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1f7960u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1f7964: 0x4602205c  madd.s      $f1, $f4, $f2
    ctx->pc = 0x1f7964u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[2]));
    // 0x1f7968: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f7968u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f796c: 0x0  nop
    ctx->pc = 0x1f796cu;
    // NOP
    // 0x1f7970: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x1f7970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    // 0x1f7974: 0x93829c9c  lbu         $v0, -0x6364($gp)
    ctx->pc = 0x1f7974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941852)));
    // 0x1f7978: 0x1040021a  beqz        $v0, . + 4 + (0x21A << 2)
    ctx->pc = 0x1F7978u;
    {
        const bool branch_taken_0x1f7978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7978) {
            ctx->pc = 0x1F81E4u;
            goto label_1f81e4;
        }
    }
    ctx->pc = 0x1F7980u;
    // 0x1f7980: 0x93909cc0  lbu         $s0, -0x6340($gp)
    ctx->pc = 0x1f7980u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941888)));
    // 0x1f7984: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1F7984u;
    SET_GPR_U32(ctx, 31, 0x1F798Cu);
    ctx->pc = 0x1F7988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7984u;
    // 0x1f7988: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1F7984u, 0x1F798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F798Cu;
label_1f798c:
    // 0x1f798c: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x1f798cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f7990: 0x10200289  beqz        $at, . + 4 + (0x289 << 2)
    ctx->pc = 0x1F7990u;
    {
        const bool branch_taken_0x1f7990 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7990) {
            ctx->pc = 0x1F83B8u;
            goto label_1f83b8;
        }
    }
    ctx->pc = 0x1F7998u;
    // 0x1f7998: 0xc0a78b0  jal         func_29E2C0
    ctx->pc = 0x1F7998u;
    SET_GPR_U32(ctx, 31, 0x1F79A0u);
    ctx->pc = 0x1F799Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7998u;
    // 0x1f799c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2C0u, 0x1F7998u, 0x1F79A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F79A0u;
label_1f79a0:
    // 0x1f79a0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1f79a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f79a4: 0x3c0344f5  lui         $v1, 0x44F5
    ctx->pc = 0x1f79a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17653 << 16));
    // 0x1f79a8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1f79a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f79ac: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1f79acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1f79b0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1f79b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f79b4: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x1f79b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x1f79b8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1f79b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f79bc: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F79BCu;
    SET_GPR_U32(ctx, 31, 0x1F79C4u);
    ctx->pc = 0x1F79C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F79BCu;
    // 0x1f79c0: 0xe6800008  swc1        $f0, 0x8($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F79BCu, 0x1F79C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F79C4u;
label_1f79c4:
    // 0x1f79c4: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1f79c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1f79c8: 0xa3809c9c  sb          $zero, -0x6364($gp)
    ctx->pc = 0x1f79c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941852), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f79cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f79ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f79d0: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1F79D0u;
    SET_GPR_U32(ctx, 31, 0x1F79D8u);
    ctx->pc = 0x1F79D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F79D0u;
    // 0x1f79d4: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1F79D0u, 0x1F79D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F79D8u;
label_1f79d8:
    // 0x1f79d8: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x1F79D8u;
    {
        const bool branch_taken_0x1f79d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f79d8) {
            ctx->pc = 0x1F7CCCu;
            goto label_1f7ccc;
        }
    }
    ctx->pc = 0x1F79E0u;
label_1f79e0:
    // 0x1f79e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f79e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f79e4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1f79e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f79e8: 0x90451924  lbu         $a1, 0x1924($v0)
    ctx->pc = 0x1f79e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f79ec: 0x10a30206  beq         $a1, $v1, . + 4 + (0x206 << 2)
    ctx->pc = 0x1F79ECu;
    {
        const bool branch_taken_0x1f79ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f79ec) {
            ctx->pc = 0x1F8208u;
            goto label_1f8208;
        }
    }
    ctx->pc = 0x1F79F4u;
    // 0x1f79f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f79f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f79f8: 0x10a20203  beq         $a1, $v0, . + 4 + (0x203 << 2)
    ctx->pc = 0x1F79F8u;
    {
        const bool branch_taken_0x1f79f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f79f8) {
            ctx->pc = 0x1F8208u;
            goto label_1f8208;
        }
    }
    ctx->pc = 0x1F7A00u;
    // 0x1f7a00: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f7a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f7a04: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f7a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f7a08: 0x9044184d  lbu         $a0, 0x184D($v0)
    ctx->pc = 0x1f7a08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57184Du));
    // 0x1f7a0c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7A0Cu;
    {
        const bool branch_taken_0x1f7a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f7a0c) {
            ctx->pc = 0x1F7A28u;
            goto label_1f7a28;
        }
    }
    ctx->pc = 0x1F7A14u;
    // 0x1f7a14: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f7a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f7a18: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x1f7a18u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f7a1c: 0x0  nop
    ctx->pc = 0x1f7a1cu;
    // NOP
    // 0x1f7a20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7A20u;
    {
        const bool branch_taken_0x1f7a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7A20u;
        // 0x1f7a24: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7a20) {
            ctx->pc = 0x1F7A2Cu;
            goto label_1f7a2c;
        }
    }
    ctx->pc = 0x1F7A28u;
label_1f7a28:
    // 0x1f7a28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f7a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f7a2c:
    // 0x1f7a2c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1f7a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f7a30: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7a30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7a34: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1f7a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f7a38: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x1f7a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x1f7a3c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1f7a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1f7a40: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x1f7a40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f7a44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f7a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f7a48: 0x84630014  lh          $v1, 0x14($v1)
    ctx->pc = 0x1f7a48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1f7a4c: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x1f7a4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1f7a50: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f7a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f7a54: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f7a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f7a58: 0x10a3021b  beq         $a1, $v1, . + 4 + (0x21B << 2)
    ctx->pc = 0x1F7A58u;
    {
        const bool branch_taken_0x1f7a58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F7A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7A58u;
        // 0x1f7a5c: 0xa444214c  sh          $a0, 0x214C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 8524), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7a58) {
            ctx->pc = 0x1F82C8u;
            goto label_1f82c8;
        }
    }
    ctx->pc = 0x1F7A60u;
label_1f7a60:
    // 0x1f7a60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f7a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f7a64: 0x8442214c  lh          $v0, 0x214C($v0)
    ctx->pc = 0x1f7a64u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f7a68: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1f7a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7a6c: 0xc7a20098  lwc1        $f2, 0x98($sp)
    ctx->pc = 0x1f7a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f7a70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f7a70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7a74: 0x0  nop
    ctx->pc = 0x1f7a74u;
    // NOP
    // 0x1f7a78: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f7a78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1f7a7c: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x1f7a7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7a80: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f7a80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f7a84: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x1f7a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
label_1f7a88:
    // 0x1f7a88: 0x8622000e  lh          $v0, 0xE($s1)
    ctx->pc = 0x1f7a88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
label_1f7a8c:
    // 0x1f7a8c: 0xc7a100bc  lwc1        $f1, 0xBC($sp)
    ctx->pc = 0x1f7a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7a90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7a94: 0x0  nop
    ctx->pc = 0x1f7a94u;
    // NOP
    // 0x1f7a98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7a98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7a9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f7a9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7aa0: 0x45010232  bc1t        . + 4 + (0x232 << 2)
    ctx->pc = 0x1F7AA0u;
    {
        const bool branch_taken_0x1f7aa0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7aa0) {
            ctx->pc = 0x1F836Cu;
            goto label_1f836c;
        }
    }
    ctx->pc = 0x1F7AA8u;
    // 0x1f7aa8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1f7aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f7aac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1f7aacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1f7ab0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1f7ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1f7ab4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7ab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7ab8: 0x0  nop
    ctx->pc = 0x1f7ab8u;
    // NOP
    // 0x1f7abc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7abcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7ac0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f7ac0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7ac4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7AC4u;
    {
        const bool branch_taken_0x1f7ac4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7ac4) {
            ctx->pc = 0x1F7AD0u;
            goto label_1f7ad0;
        }
    }
    ctx->pc = 0x1F7ACCu;
    // 0x1f7acc: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x1f7accu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
label_1f7ad0:
    // 0x1f7ad0: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x1f7ad0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1f7ad4: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x1f7ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7ad8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7ad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7adc: 0x0  nop
    ctx->pc = 0x1f7adcu;
    // NOP
    // 0x1f7ae0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7ae0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7ae4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f7ae4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7ae8: 0x45010222  bc1t        . + 4 + (0x222 << 2)
    ctx->pc = 0x1F7AE8u;
    {
        const bool branch_taken_0x1f7ae8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7ae8) {
            ctx->pc = 0x1F8374u;
            goto label_1f8374;
        }
    }
    ctx->pc = 0x1F7AF0u;
    // 0x1f7af0: 0x8623000a  lh          $v1, 0xA($s1)
    ctx->pc = 0x1f7af0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1f7af4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7af4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7af8: 0x0  nop
    ctx->pc = 0x1f7af8u;
    // NOP
    // 0x1f7afc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7afcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7b00: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f7b00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7b04: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x1F7B04u;
    {
        const bool branch_taken_0x1f7b04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7b04) {
            ctx->pc = 0x1F7BE0u;
            goto label_1f7be0;
        }
    }
    ctx->pc = 0x1F7B0Cu;
    // 0x1f7b0c: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1f7b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7b10: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f7b10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f7b14: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1f7b14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1f7b18: 0x0  nop
    ctx->pc = 0x1f7b18u;
    // NOP
    // 0x1f7b1c: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7B1Cu;
    {
        const bool branch_taken_0x1f7b1c = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x1f7b1c) {
            ctx->pc = 0x1F7B2Cu;
            goto label_1f7b2c;
        }
    }
    ctx->pc = 0x1F7B24u;
    // 0x1f7b24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7B24u;
    {
        const bool branch_taken_0x1f7b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B24u;
        // 0x1f7b28: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b24) {
            ctx->pc = 0x1F7B30u;
            goto label_1f7b30;
        }
    }
    ctx->pc = 0x1F7B2Cu;
label_1f7b2c:
    // 0x1f7b2c: 0x41023  negu        $v0, $a0
    ctx->pc = 0x1f7b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_1f7b30:
    // 0x1f7b30: 0x2442dde7  addiu       $v0, $v0, -0x2219
    ctx->pc = 0x1f7b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958567));
    // 0x1f7b34: 0x18400211  blez        $v0, . + 4 + (0x211 << 2)
    ctx->pc = 0x1F7B34u;
    {
        const bool branch_taken_0x1f7b34 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1f7b34) {
            ctx->pc = 0x1F837Cu;
            goto label_1f837c;
        }
    }
    ctx->pc = 0x1F7B3Cu;
    // 0x1f7b3c: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1f7b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7b40: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f7b40u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f7b44: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f7b44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f7b48: 0x0  nop
    ctx->pc = 0x1f7b48u;
    // NOP
    // 0x1f7b4c: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7B4Cu;
    {
        const bool branch_taken_0x1f7b4c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1f7b4c) {
            ctx->pc = 0x1F7B5Cu;
            goto label_1f7b5c;
        }
    }
    ctx->pc = 0x1F7B54u;
    // 0x1f7b54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7B54u;
    {
        const bool branch_taken_0x1f7b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7b54) {
            ctx->pc = 0x1F7B60u;
            goto label_1f7b60;
        }
    }
    ctx->pc = 0x1F7B5Cu;
label_1f7b5c:
    // 0x1f7b5c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1f7b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_1f7b60:
    // 0x1f7b60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7b60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7b64: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7B64u;
    {
        const bool branch_taken_0x1f7b64 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1F7B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B64u;
        // 0x1f7b68: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b64) {
            ctx->pc = 0x1F7B74u;
            goto label_1f7b74;
        }
    }
    ctx->pc = 0x1F7B6Cu;
    // 0x1f7b6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7B6Cu;
    {
        const bool branch_taken_0x1f7b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7b6c) {
            ctx->pc = 0x1F7B78u;
            goto label_1f7b78;
        }
    }
    ctx->pc = 0x1F7B74u;
label_1f7b74:
    // 0x1f7b74: 0x42023  negu        $a0, $a0
    ctx->pc = 0x1f7b74u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_1f7b78:
    // 0x1f7b78: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f7b78u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7b7c: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x1f7b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x1f7b80: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x1f7b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f7b84: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1f7b84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f7b88: 0x3c024591  lui         $v0, 0x4591
    ctx->pc = 0x1f7b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17809 << 16));
    // 0x1f7b8c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1f7b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1f7b90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7b90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7b94: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f7b94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7b98: 0x0  nop
    ctx->pc = 0x1f7b98u;
    // NOP
    // 0x1f7b9c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1f7b9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1f7ba0: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1f7ba0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1f7ba4: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1f7ba4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1f7ba8: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x1F7BA8u;
    SET_GPR_U32(ctx, 31, 0x1F7BB0u);
    ctx->pc = 0x1F7BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7BA8u;
    // 0x1f7bac: 0x46010b1c  madd.s      $f12, $f1, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x1F7BA8u, 0x1F7BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7BB0u;
label_1f7bb0:
    // 0x1f7bb0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f7bb0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f7bb4: 0x8622000a  lh          $v0, 0xA($s1)
    ctx->pc = 0x1f7bb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1f7bb8: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x1f7bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x1f7bbc: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1f7bbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1f7bc0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f7bc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7bc4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f7bc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7bc8: 0x0  nop
    ctx->pc = 0x1f7bc8u;
    // NOP
    // 0x1f7bcc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7bccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7bd0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f7bd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f7bd4: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1f7bd4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1f7bd8: 0x4603101d  msub.s      $f0, $f2, $f3
    ctx->pc = 0x1f7bd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x1f7bdc: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f7bdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_1f7be0:
    // 0x1f7be0: 0xc0a78b0  jal         func_29E2C0
    ctx->pc = 0x1F7BE0u;
    SET_GPR_U32(ctx, 31, 0x1F7BE8u);
    ctx->pc = 0x1F7BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7BE0u;
    // 0x1f7be4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2C0u, 0x1F7BE0u, 0x1F7BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7BE8u;
label_1f7be8:
    // 0x1f7be8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1f7be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7bec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7bf0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1f7bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f7bf4: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1f7bf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1f7bf8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1f7bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7bfc: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x1f7bfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x1f7c00: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1f7c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7c04: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x1f7c04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x1f7c08: 0x90651924  lbu         $a1, 0x1924($v1)
    ctx->pc = 0x1f7c08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f7c0c: 0x10a401e0  beq         $a1, $a0, . + 4 + (0x1E0 << 2)
    ctx->pc = 0x1F7C0Cu;
    {
        const bool branch_taken_0x1f7c0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f7c0c) {
            ctx->pc = 0x1F8390u;
            goto label_1f8390;
        }
    }
    ctx->pc = 0x1F7C14u;
    // 0x1f7c14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f7c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f7c18: 0x10a301dd  beq         $a1, $v1, . + 4 + (0x1DD << 2)
    ctx->pc = 0x1F7C18u;
    {
        const bool branch_taken_0x1f7c18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f7c18) {
            ctx->pc = 0x1F8390u;
            goto label_1f8390;
        }
    }
    ctx->pc = 0x1F7C20u;
    // 0x1f7c20: 0x1260001f  beqz        $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x1F7C20u;
    {
        const bool branch_taken_0x1f7c20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7c20) {
            ctx->pc = 0x1F7CA0u;
            goto label_1f7ca0;
        }
    }
    ctx->pc = 0x1F7C28u;
    // 0x1f7c28: 0xc7a000bc  lwc1        $f0, 0xBC($sp)
    ctx->pc = 0x1f7c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7c2c: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x1f7c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x1f7c30: 0xc6810010  lwc1        $f1, 0x10($s4)
    ctx->pc = 0x1f7c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7c34: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1f7c34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f7c38: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1f7c38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f7c3c: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x1f7c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x1f7c40: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f7c40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f7c44: 0x0  nop
    ctx->pc = 0x1f7c44u;
    // NOP
    // 0x1f7c48: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x1f7c48u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x1f7c4c: 0x4601201c  madd.s      $f0, $f4, $f1
    ctx->pc = 0x1f7c4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1f7c50: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1f7c50u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1f7c54: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x1f7c54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x1f7c58: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x1f7c58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1f7c5c: 0xc6810014  lwc1        $f1, 0x14($s4)
    ctx->pc = 0x1f7c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7c60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7c60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7c64: 0x0  nop
    ctx->pc = 0x1f7c64u;
    // NOP
    // 0x1f7c68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7c68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7c6c: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x1f7c6cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x1f7c70: 0x4601201c  madd.s      $f0, $f4, $f1
    ctx->pc = 0x1f7c70u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1f7c74: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1f7c74u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1f7c78: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1f7c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x1f7c7c: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f7c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7c80: 0xc6810018  lwc1        $f1, 0x18($s4)
    ctx->pc = 0x1f7c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7c84: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x1f7c84u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x1f7c88: 0x4601201c  madd.s      $f0, $f4, $f1
    ctx->pc = 0x1f7c88u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1f7c8c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1f7c8cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1f7c90: 0x0  nop
    ctx->pc = 0x1f7c90u;
    // NOP
    // 0x1f7c94: 0x0  nop
    ctx->pc = 0x1f7c94u;
    // NOP
    // 0x1f7c98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1F7C98u;
    {
        const bool branch_taken_0x1f7c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7C98u;
        // 0x1f7c9c: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7c98) {
            ctx->pc = 0x1F7CC4u;
            goto label_1f7cc4;
        }
    }
    ctx->pc = 0x1F7CA0u;
label_1f7ca0:
    // 0x1f7ca0: 0xc7a000bc  lwc1        $f0, 0xBC($sp)
    ctx->pc = 0x1f7ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7ca4: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x1f7ca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x1f7ca8: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x1f7ca8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1f7cac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7cacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7cb0: 0x0  nop
    ctx->pc = 0x1f7cb0u;
    // NOP
    // 0x1f7cb4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7cb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7cb8: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1f7cb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x1f7cbc: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f7cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7cc0: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x1f7cc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
label_1f7cc4:
    // 0x1f7cc4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7cc8: 0xa4602146  sh          $zero, 0x2146($v1)
    ctx->pc = 0x1f7cc8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572146u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x572146u, _value); } while (0);
label_1f7ccc:
    // 0x1f7ccc: 0x100001bb  b           . + 4 + (0x1BB << 2)
    ctx->pc = 0x1F7CCCu;
    {
        const bool branch_taken_0x1f7ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7CCCu;
        // 0x1f7cd0: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ccc) {
            ctx->pc = 0x1F83BCu;
            goto label_1f83bc;
        }
    }
    ctx->pc = 0x1F7CD4u;
label_1f7cd4:
    // 0x1f7cd4: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F7CD4u;
    SET_GPR_U32(ctx, 31, 0x1F7CDCu);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F7CD4u, 0x1F7CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CDCu;
label_1f7cdc:
    // 0x1f7cdc: 0x1440fbfb  bnez        $v0, . + 4 + (-0x405 << 2)
    ctx->pc = 0x1F7CDCu;
    {
        const bool branch_taken_0x1f7cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7cdc) {
            ctx->pc = 0x1F6CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6ccc;
        }
    }
    ctx->pc = 0x1F7CE4u;
    // 0x1f7ce4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F7CE4u;
    SET_GPR_U32(ctx, 31, 0x1F7CECu);
    ctx->pc = 0x1F7CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7CE4u;
    // 0x1f7ce8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F7CE4u, 0x1F7CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7CECu;
label_1f7cec:
    // 0x1f7cec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f7cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7cf0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1f7cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f7cf4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7CF4u;
    {
        const bool branch_taken_0x1f7cf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f7cf4) {
            ctx->pc = 0x1F7D04u;
            goto label_1f7d04;
        }
    }
    ctx->pc = 0x1F7CFCu;
label_1f7cfc:
    // 0x1f7cfc: 0x1000fbf4  b           . + 4 + (-0x40C << 2)
    ctx->pc = 0x1F7CFCu;
    {
        const bool branch_taken_0x1f7cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7CFCu;
        // 0x1f7d00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7cfc) {
            ctx->pc = 0x1F6CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6cd0;
        }
    }
    ctx->pc = 0x1F7D04u;
label_1f7d04:
    // 0x1f7d04: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F7D04u;
    SET_GPR_U32(ctx, 31, 0x1F7D0Cu);
    ctx->pc = 0x1F7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D04u;
    // 0x1f7d08: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F7D04u, 0x1F7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D0Cu;
label_1f7d0c:
    // 0x1f7d0c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f7d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f7d10: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f7d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f7d14: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F7D14u;
    {
        const bool branch_taken_0x1f7d14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f7d14) {
            ctx->pc = 0x1F7CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7cfc;
        }
    }
    ctx->pc = 0x1F7D1Cu;
    // 0x1f7d1c: 0x1000fbec  b           . + 4 + (-0x414 << 2)
    ctx->pc = 0x1F7D1Cu;
    {
        const bool branch_taken_0x1f7d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D1Cu;
        // 0x1f7d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d1c) {
            ctx->pc = 0x1F6CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6cd0;
        }
    }
    ctx->pc = 0x1F7D24u;
label_1f7d24:
    // 0x1f7d24: 0x1000fc00  b           . + 4 + (-0x400 << 2)
    ctx->pc = 0x1F7D24u;
    {
        const bool branch_taken_0x1f7d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D24u;
        // 0x1f7d28: 0xa3809c9c  sb          $zero, -0x6364($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941852), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d24) {
            ctx->pc = 0x1F6D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6d28;
        }
    }
    ctx->pc = 0x1F7D2Cu;
label_1f7d2c:
    // 0x1f7d2c: 0x93829cc0  lbu         $v0, -0x6340($gp)
    ctx->pc = 0x1f7d2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941888)));
    // 0x1f7d30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f7d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f7d34: 0x1000fbff  b           . + 4 + (-0x401 << 2)
    ctx->pc = 0x1F7D34u;
    {
        const bool branch_taken_0x1f7d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D34u;
        // 0x1f7d38: 0xa3829cc0  sb          $v0, -0x6340($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941888), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d34) {
            ctx->pc = 0x1F6D34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6d34;
        }
    }
    ctx->pc = 0x1F7D3Cu;
label_1f7d3c:
    // 0x1f7d3c: 0x1000fc16  b           . + 4 + (-0x3EA << 2)
    ctx->pc = 0x1F7D3Cu;
    {
        const bool branch_taken_0x1f7d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D3Cu;
        // 0x1f7d40: 0xe7809f88  swc1        $f0, -0x6078($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d3c) {
            ctx->pc = 0x1F6D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6d98;
        }
    }
    ctx->pc = 0x1F7D44u;
label_1f7d44:
    // 0x1f7d44: 0x1000fc3d  b           . + 4 + (-0x3C3 << 2)
    ctx->pc = 0x1F7D44u;
    {
        const bool branch_taken_0x1f7d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D44u;
        // 0x1f7d48: 0xa3809cc0  sb          $zero, -0x6340($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941888), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d44) {
            ctx->pc = 0x1F6E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6e3c;
        }
    }
    ctx->pc = 0x1F7D4Cu;
label_1f7d4c:
    // 0x1f7d4c: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1F7D4Cu;
    SET_GPR_U32(ctx, 31, 0x1F7D54u);
    ctx->pc = 0x1F7D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D4Cu;
    // 0x1f7d50: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1F7D4Cu, 0x1F7D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D54u;
label_1f7d54:
    // 0x1f7d54: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x1f7d54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1f7d58: 0x1020fc41  beqz        $at, . + 4 + (-0x3BF << 2)
    ctx->pc = 0x1F7D58u;
    {
        const bool branch_taken_0x1f7d58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7d58) {
            ctx->pc = 0x1F6E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6e60;
        }
    }
    ctx->pc = 0x1F7D60u;
    // 0x1f7d60: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x1f7d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7d64: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x1f7d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x1f7d68: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1f7d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f7d6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7d6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7d70: 0x0  nop
    ctx->pc = 0x1f7d70u;
    // NOP
    // 0x1f7d74: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f7d74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7d78: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x1F7D78u;
    {
        const bool branch_taken_0x1f7d78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7d78) {
            ctx->pc = 0x1F7DE0u;
            goto label_1f7de0;
        }
    }
    ctx->pc = 0x1F7D80u;
    // 0x1f7d80: 0x3c02c610  lui         $v0, 0xC610
    ctx->pc = 0x1f7d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50704 << 16));
    // 0x1f7d84: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1f7d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f7d88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7d88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7d8c: 0x0  nop
    ctx->pc = 0x1f7d8cu;
    // NOP
    // 0x1f7d90: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f7d90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7d94: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x1F7D94u;
    {
        const bool branch_taken_0x1f7d94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7d94) {
            ctx->pc = 0x1F7DE0u;
            goto label_1f7de0;
        }
    }
    ctx->pc = 0x1F7D9Cu;
    // 0x1f7d9c: 0x3c024540  lui         $v0, 0x4540
    ctx->pc = 0x1f7d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17728 << 16));
    // 0x1f7da0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7da0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7da4: 0x0  nop
    ctx->pc = 0x1f7da4u;
    // NOP
    // 0x1f7da8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f7da8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7dac: 0x4500fcd1  bc1f        . + 4 + (-0x32F << 2)
    ctx->pc = 0x1F7DACu;
    {
        const bool branch_taken_0x1f7dac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7dac) {
            ctx->pc = 0x1F70F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F7DB4u;
    // 0x1f7db4: 0x3c02c540  lui         $v0, 0xC540
    ctx->pc = 0x1f7db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50496 << 16));
    // 0x1f7db8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7db8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7dbc: 0x0  nop
    ctx->pc = 0x1f7dbcu;
    // NOP
    // 0x1f7dc0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f7dc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7dc4: 0x4501fccb  bc1t        . + 4 + (-0x335 << 2)
    ctx->pc = 0x1F7DC4u;
    {
        const bool branch_taken_0x1f7dc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7dc4) {
            ctx->pc = 0x1F70F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F7DCCu;
    // 0x1f7dcc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1f7dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f7dd0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f7dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f7dd4: 0xa3839ca0  sb          $v1, -0x6360($gp)
    ctx->pc = 0x1f7dd4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f7dd8: 0x1000fcc6  b           . + 4 + (-0x33A << 2)
    ctx->pc = 0x1F7DD8u;
    {
        const bool branch_taken_0x1f7dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7DD8u;
        // 0x1f7ddc: 0xa3829c9c  sb          $v0, -0x6364($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941852), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7dd8) {
            ctx->pc = 0x1F70F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F7DE0u;
label_1f7de0:
    // 0x1f7de0: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x1f7de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x1f7de4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1f7de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f7de8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7dec: 0x0  nop
    ctx->pc = 0x1f7decu;
    // NOP
    // 0x1f7df0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f7df0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7df4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7DF4u;
    {
        const bool branch_taken_0x1f7df4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7df4) {
            ctx->pc = 0x1F7E04u;
            goto label_1f7e04;
        }
    }
    ctx->pc = 0x1F7DFCu;
    // 0x1f7dfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7DFCu;
    {
        const bool branch_taken_0x1f7dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7DFCu;
        // 0x1f7e00: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7dfc) {
            ctx->pc = 0x1F7E08u;
            goto label_1f7e08;
        }
    }
    ctx->pc = 0x1F7E04u;
label_1f7e04:
    // 0x1f7e04: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f7e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1f7e08:
    // 0x1f7e08: 0xa3829ca0  sb          $v0, -0x6360($gp)
    ctx->pc = 0x1f7e08u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f7e0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f7e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7e10: 0x1000fcb8  b           . + 4 + (-0x348 << 2)
    ctx->pc = 0x1F7E10u;
    {
        const bool branch_taken_0x1f7e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E10u;
        // 0x1f7e14: 0xa3829c9c  sb          $v0, -0x6364($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941852), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e10) {
            ctx->pc = 0x1F70F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F7E18u;
label_1f7e18:
    // 0x1f7e18: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1f7e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7e1c: 0x3c024599  lui         $v0, 0x4599
    ctx->pc = 0x1f7e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17817 << 16));
    // 0x1f7e20: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1f7e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1f7e24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7e24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7e28: 0x0  nop
    ctx->pc = 0x1f7e28u;
    // NOP
    // 0x1f7e2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f7e2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7e30: 0x4500fcb0  bc1f        . + 4 + (-0x350 << 2)
    ctx->pc = 0x1F7E30u;
    {
        const bool branch_taken_0x1f7e30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7e30) {
            ctx->pc = 0x1F70F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F7E38u;
    // 0x1f7e38: 0x1000fc30  b           . + 4 + (-0x3D0 << 2)
    ctx->pc = 0x1F7E38u;
    {
        const bool branch_taken_0x1f7e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E38u;
        // 0x1f7e3c: 0x93909cc0  lbu         $s0, -0x6340($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e38) {
            ctx->pc = 0x1F6EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6efc;
        }
    }
    ctx->pc = 0x1F7E40u;
label_1f7e40:
    // 0x1f7e40: 0x93909cc0  lbu         $s0, -0x6340($gp)
    ctx->pc = 0x1f7e40u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941888)));
label_1f7e44:
    // 0x1f7e44: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1F7E44u;
    SET_GPR_U32(ctx, 31, 0x1F7E4Cu);
    ctx->pc = 0x1F7E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7E44u;
    // 0x1f7e48: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1F7E44u, 0x1F7E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E4Cu;
label_1f7e4c:
    // 0x1f7e4c: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x1f7e4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f7e50: 0x1020fca8  beqz        $at, . + 4 + (-0x358 << 2)
    ctx->pc = 0x1F7E50u;
    {
        const bool branch_taken_0x1f7e50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7e50) {
            ctx->pc = 0x1F70F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F7E58u;
    // 0x1f7e58: 0xa3809ca0  sb          $zero, -0x6360($gp)
    ctx->pc = 0x1f7e58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f7e5c: 0x1000fca5  b           . + 4 + (-0x35B << 2)
    ctx->pc = 0x1F7E5Cu;
    {
        const bool branch_taken_0x1f7e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E5Cu;
        // 0x1f7e60: 0xa3809c9c  sb          $zero, -0x6364($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941852), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e5c) {
            ctx->pc = 0x1F70F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F7E64u;
label_1f7e64:
    // 0x1f7e64: 0x93909cc0  lbu         $s0, -0x6340($gp)
    ctx->pc = 0x1f7e64u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941888)));
label_1f7e68:
    // 0x1f7e68: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1F7E68u;
    SET_GPR_U32(ctx, 31, 0x1F7E70u);
    ctx->pc = 0x1F7E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7E68u;
    // 0x1f7e6c: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1F7E68u, 0x1F7E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E70u;
label_1f7e70:
    // 0x1f7e70: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x1f7e70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f7e74: 0x1020fc9f  beqz        $at, . + 4 + (-0x361 << 2)
    ctx->pc = 0x1F7E74u;
    {
        const bool branch_taken_0x1f7e74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7e74) {
            ctx->pc = 0x1F70F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F7E7Cu;
    // 0x1f7e7c: 0x8622000a  lh          $v0, 0xA($s1)
    ctx->pc = 0x1f7e7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1f7e80: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1f7e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7e84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7e84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7e88: 0x0  nop
    ctx->pc = 0x1f7e88u;
    // NOP
    // 0x1f7e8c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7e8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7e90: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f7e90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7e94: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x1F7E94u;
    {
        const bool branch_taken_0x1f7e94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7e94) {
            ctx->pc = 0x1F7EE0u;
            goto label_1f7ee0;
        }
    }
    ctx->pc = 0x1F7E9Cu;
    // 0x1f7e9c: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x1f7e9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1f7ea0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7ea0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7ea4: 0x0  nop
    ctx->pc = 0x1f7ea4u;
    // NOP
    // 0x1f7ea8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7ea8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7eac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f7eacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f7eb0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7EB0u;
    {
        const bool branch_taken_0x1f7eb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f7eb0) {
            ctx->pc = 0x1F7EC0u;
            goto label_1f7ec0;
        }
    }
    ctx->pc = 0x1F7EB8u;
    // 0x1f7eb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7EB8u;
    {
        const bool branch_taken_0x1f7eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7EB8u;
        // 0x1f7ebc: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7eb8) {
            ctx->pc = 0x1F7EC4u;
            goto label_1f7ec4;
        }
    }
    ctx->pc = 0x1F7EC0u;
label_1f7ec0:
    // 0x1f7ec0: 0xe6810018  swc1        $f1, 0x18($s4)
    ctx->pc = 0x1f7ec0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
label_1f7ec4:
    // 0x1f7ec4: 0x3c0244f5  lui         $v0, 0x44F5
    ctx->pc = 0x1f7ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17653 << 16));
    // 0x1f7ec8: 0xa3809c9c  sb          $zero, -0x6364($gp)
    ctx->pc = 0x1f7ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941852), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f7ecc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f7eccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7ed0: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F7ED0u;
    SET_GPR_U32(ctx, 31, 0x1F7ED8u);
    ctx->pc = 0x1F7ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7ED0u;
    // 0x1f7ed4: 0xa3809cc0  sb          $zero, -0x6340($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941888), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F7ED0u, 0x1F7ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7ED8u;
label_1f7ed8:
    // 0x1f7ed8: 0x1000fc86  b           . + 4 + (-0x37A << 2)
    ctx->pc = 0x1F7ED8u;
    {
        const bool branch_taken_0x1f7ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7ED8u;
        // 0x1f7edc: 0xa3809ca0  sb          $zero, -0x6360($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ed8) {
            ctx->pc = 0x1F70F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f70f4;
        }
    }
    ctx->pc = 0x1F7EE0u;
label_1f7ee0:
    // 0x1f7ee0: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x1f7ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7ee4: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F7EE4u;
    {
        const bool branch_taken_0x1f7ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7EE4u;
        // 0x1f7ee8: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ee4) {
            ctx->pc = 0x1F7EC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7ec4;
        }
    }
    ctx->pc = 0x1F7EECu;
label_1f7eec:
    // 0x1f7eec: 0x1000fc79  b           . + 4 + (-0x387 << 2)
    ctx->pc = 0x1F7EECu;
    {
        const bool branch_taken_0x1f7eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7EECu;
        // 0x1f7ef0: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7eec) {
            ctx->pc = 0x1F70D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f70d4;
        }
    }
    ctx->pc = 0x1F7EF4u;
label_1f7ef4:
    // 0x1f7ef4: 0xc0a78b0  jal         func_29E2C0
    ctx->pc = 0x1F7EF4u;
    SET_GPR_U32(ctx, 31, 0x1F7EFCu);
    ctx->pc = 0x1F7EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7EF4u;
    // 0x1f7ef8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2C0u, 0x1F7EF4u, 0x1F7EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7EFCu;
label_1f7efc:
    // 0x1f7efc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1f7efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7f00: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1f7f00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1f7f04: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1f7f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7f08: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x1f7f08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x1f7f0c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1f7f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7f10: 0x1000fc80  b           . + 4 + (-0x380 << 2)
    ctx->pc = 0x1F7F10u;
    {
        const bool branch_taken_0x1f7f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F10u;
        // 0x1f7f14: 0xe6800008  swc1        $f0, 0x8($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f10) {
            ctx->pc = 0x1F7114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7114;
        }
    }
    ctx->pc = 0x1F7F18u;
label_1f7f18:
    // 0x1f7f18: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7f1c: 0x1000fcd7  b           . + 4 + (-0x329 << 2)
    ctx->pc = 0x1F7F1Cu;
    {
        const bool branch_taken_0x1f7f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F1Cu;
        // 0x1f7f20: 0xa460214c  sh          $zero, 0x214C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 8524), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f1c) {
            ctx->pc = 0x1F727Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f727c;
        }
    }
    ctx->pc = 0x1F7F24u;
label_1f7f24:
    // 0x1f7f24: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F7F24u;
    SET_GPR_U32(ctx, 31, 0x1F7F2Cu);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F7F24u, 0x1F7F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F2Cu;
label_1f7f2c:
    // 0x1f7f2c: 0x1440fcfe  bnez        $v0, . + 4 + (-0x302 << 2)
    ctx->pc = 0x1F7F2Cu;
    {
        const bool branch_taken_0x1f7f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7f2c) {
            ctx->pc = 0x1F7328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7328;
        }
    }
    ctx->pc = 0x1F7F34u;
    // 0x1f7f34: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F7F34u;
    SET_GPR_U32(ctx, 31, 0x1F7F3Cu);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F7F34u, 0x1F7F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F3Cu;
label_1f7f3c:
    // 0x1f7f3c: 0x1440fcfa  bnez        $v0, . + 4 + (-0x306 << 2)
    ctx->pc = 0x1F7F3Cu;
    {
        const bool branch_taken_0x1f7f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7f3c) {
            ctx->pc = 0x1F7328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7328;
        }
    }
    ctx->pc = 0x1F7F44u;
    // 0x1f7f44: 0x2a010481  slti        $at, $s0, 0x481
    ctx->pc = 0x1f7f44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1153) ? 1 : 0);
    // 0x1f7f48: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7F48u;
    {
        const bool branch_taken_0x1f7f48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7f48) {
            ctx->pc = 0x1F7F5Cu;
            goto label_1f7f5c;
        }
    }
    ctx->pc = 0x1F7F50u;
    // 0x1f7f50: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x1f7f50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1f7f54: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1F7F54u;
    {
        const bool branch_taken_0x1f7f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7f54) {
            ctx->pc = 0x1F7F80u;
            goto label_1f7f80;
        }
    }
    ctx->pc = 0x1F7F5Cu;
label_1f7f5c:
    // 0x1f7f5c: 0x24040480  addiu       $a0, $zero, 0x480
    ctx->pc = 0x1f7f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1152));
    // 0x1f7f60: 0x3c034299  lui         $v1, 0x4299
    ctx->pc = 0x1f7f60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17049 << 16));
    // 0x1f7f64: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x1f7f64u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1f7f68: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1f7f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1f7f6c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1f7f6cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7f70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7f70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7f74: 0x0  nop
    ctx->pc = 0x1f7f74u;
    // NOP
    // 0x1f7f78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7f78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7f7c: 0x46000983  div.s       $f6, $f1, $f0
    ctx->pc = 0x1f7f7cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_1f7f80:
    // 0x1f7f80: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F7F80u;
    {
        const bool branch_taken_0x1f7f80 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7f80) {
            ctx->pc = 0x1F7FE0u;
            goto label_1f7fe0;
        }
    }
    ctx->pc = 0x1F7F88u;
    // 0x1f7f88: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1f7f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1f7f8c: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1f7f8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f7f90: 0xc7a20098  lwc1        $f2, 0x98($sp)
    ctx->pc = 0x1f7f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f7f94: 0x46062901  sub.s       $f4, $f5, $f6
    ctx->pc = 0x1f7f94u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[6]);
    // 0x1f7f98: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7f9c: 0x8463214c  lh          $v1, 0x214C($v1)
    ctx->pc = 0x1f7f9cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f7fa0: 0xc7a30080  lwc1        $f3, 0x80($sp)
    ctx->pc = 0x1f7fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f7fa4: 0x4604101a  mula.s      $f2, $f4
    ctx->pc = 0x1f7fa4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x1f7fa8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1f7fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7fac: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x1f7facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7fb0: 0x4606189c  madd.s      $f2, $f3, $f6
    ctx->pc = 0x1f7fb0u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[6]));
    // 0x1f7fb4: 0x46051083  div.s       $f2, $f2, $f5
    ctx->pc = 0x1f7fb4u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[5]); }
    // 0x1f7fb8: 0x4604001a  mula.s      $f0, $f4
    ctx->pc = 0x1f7fb8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[4]));
    // 0x1f7fbc: 0x4606081c  madd.s      $f0, $f1, $f6
    ctx->pc = 0x1f7fbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[6]));
    // 0x1f7fc0: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x1f7fc0u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x1f7fc4: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f7fc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1f7fc8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7fc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7fcc: 0x0  nop
    ctx->pc = 0x1f7fccu;
    // NOP
    // 0x1f7fd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7fd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7fd4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f7fd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f7fd8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F7FD8u;
    {
        const bool branch_taken_0x1f7fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7FD8u;
        // 0x1f7fdc: 0xe7a000bc  swc1        $f0, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7fd8) {
            ctx->pc = 0x1F8008u;
            goto label_1f8008;
        }
    }
    ctx->pc = 0x1F7FE0u;
label_1f7fe0:
    // 0x1f7fe0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f7fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f7fe4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1f7fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f7fe8: 0x8463214c  lh          $v1, 0x214C($v1)
    ctx->pc = 0x1f7fe8u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f7fec: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x1f7fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f7ff0: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f7ff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1f7ff4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7ff4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7ff8: 0x0  nop
    ctx->pc = 0x1f7ff8u;
    // NOP
    // 0x1f7ffc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7ffcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8000: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f8000u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f8004: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x1f8004u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
label_1f8008:
    // 0x1f8008: 0x2a010281  slti        $at, $s0, 0x281
    ctx->pc = 0x1f8008u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)641) ? 1 : 0);
    // 0x1f800c: 0x1420fcd0  bnez        $at, . + 4 + (-0x330 << 2)
    ctx->pc = 0x1F800Cu;
    {
        const bool branch_taken_0x1f800c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f800c) {
            ctx->pc = 0x1F7350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7350;
        }
    }
    ctx->pc = 0x1F8014u;
    // 0x1f8014: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x1f8014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1f8018: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1f8018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f801c: 0x94840084  lhu         $a0, 0x84($a0)
    ctx->pc = 0x1f801cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x1f8020: 0x1483fccb  bne         $a0, $v1, . + 4 + (-0x335 << 2)
    ctx->pc = 0x1F8020u;
    {
        const bool branch_taken_0x1f8020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f8020) {
            ctx->pc = 0x1F7350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7350;
        }
    }
    ctx->pc = 0x1F8028u;
    // 0x1f8028: 0x3c044270  lui         $a0, 0x4270
    ctx->pc = 0x1f8028u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17008 << 16));
    // 0x1f802c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f802cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f8030: 0xaf849f88  sw          $a0, -0x6078($gp)
    ctx->pc = 0x1f8030u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), GPR_U32(ctx, 4));
    // 0x1f8034: 0x1000fcc6  b           . + 4 + (-0x33A << 2)
    ctx->pc = 0x1F8034u;
    {
        const bool branch_taken_0x1f8034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8034u;
        // 0x1f8038: 0xa060184c  sb          $zero, 0x184C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6220), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8034) {
            ctx->pc = 0x1F7350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7350;
        }
    }
    ctx->pc = 0x1F803Cu;
label_1f803c:
    // 0x1f803c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f803cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f8040: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x1f8040u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f8044: 0x8463214c  lh          $v1, 0x214C($v1)
    ctx->pc = 0x1f8044u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f8048: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1f8048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f804c: 0xc7a20098  lwc1        $f2, 0x98($sp)
    ctx->pc = 0x1f804cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f8050: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f8050u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f8054: 0x0  nop
    ctx->pc = 0x1f8054u;
    // NOP
    // 0x1f8058: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f8058u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1f805c: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x1f805cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8060: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f8060u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f8064: 0x1000fcba  b           . + 4 + (-0x346 << 2)
    ctx->pc = 0x1F8064u;
    {
        const bool branch_taken_0x1f8064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8064u;
        // 0x1f8068: 0xe7a000bc  swc1        $f0, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8064) {
            ctx->pc = 0x1F7350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7350;
        }
    }
    ctx->pc = 0x1F806Cu;
label_1f806c:
    // 0x1f806c: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F806Cu;
    SET_GPR_U32(ctx, 31, 0x1F8074u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F806Cu, 0x1F8074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8074u;
label_1f8074:
    // 0x1f8074: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F8074u;
    {
        const bool branch_taken_0x1f8074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8074) {
            ctx->pc = 0x1F80A4u;
            goto label_1f80a4;
        }
    }
    ctx->pc = 0x1F807Cu;
label_1f807c:
    // 0x1f807c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f807cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f8080:
    // 0x1f8080: 0x1060fcbb  beqz        $v1, . + 4 + (-0x345 << 2)
    ctx->pc = 0x1F8080u;
    {
        const bool branch_taken_0x1f8080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8080) {
            ctx->pc = 0x1F7370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7370;
        }
    }
    ctx->pc = 0x1F8088u;
    // 0x1f8088: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f8088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f808c: 0x27a400bc  addiu       $a0, $sp, 0xBC
    ctx->pc = 0x1f808cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1f8090: 0x9046184d  lbu         $a2, 0x184D($v0)
    ctx->pc = 0x1f8090u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Du));
    // 0x1f8094: 0xc2d14a0  jal         func_B45280
    ctx->pc = 0x1F8094u;
    SET_GPR_U32(ctx, 31, 0x1F809Cu);
    ctx->pc = 0x1F8098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8094u;
    // 0x1f8098: 0x27a500b8  addiu       $a1, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB45280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB45280u, 0x1F8094u, 0x1F809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F809Cu;
label_1f809c:
    // 0x1f809c: 0x1000fcb5  b           . + 4 + (-0x34B << 2)
    ctx->pc = 0x1F809Cu;
    {
        const bool branch_taken_0x1f809c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F80A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F809Cu;
        // 0x1f80a0: 0x93859c9c  lbu         $a1, -0x6364($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941852)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f809c) {
            ctx->pc = 0x1F7374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7374;
        }
    }
    ctx->pc = 0x1F80A4u;
label_1f80a4:
    // 0x1f80a4: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F80A4u;
    SET_GPR_U32(ctx, 31, 0x1F80ACu);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F80A4u, 0x1F80ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F80ACu;
label_1f80ac:
    // 0x1f80ac: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1F80ACu;
    {
        const bool branch_taken_0x1f80ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f80ac) {
            ctx->pc = 0x1F807Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f807c;
        }
    }
    ctx->pc = 0x1F80B4u;
    // 0x1f80b4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F80B4u;
    SET_GPR_U32(ctx, 31, 0x1F80BCu);
    ctx->pc = 0x1F80B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F80B4u;
    // 0x1f80b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F80B4u, 0x1F80BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F80BCu;
label_1f80bc:
    // 0x1f80bc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f80bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f80c0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1f80c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f80c4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F80C4u;
    {
        const bool branch_taken_0x1f80c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f80c4) {
            ctx->pc = 0x1F80D4u;
            goto label_1f80d4;
        }
    }
    ctx->pc = 0x1F80CCu;
label_1f80cc:
    // 0x1f80cc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F80CCu;
    {
        const bool branch_taken_0x1f80cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F80D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80CCu;
        // 0x1f80d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f80cc) {
            ctx->pc = 0x1F8080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8080;
        }
    }
    ctx->pc = 0x1F80D4u;
label_1f80d4:
    // 0x1f80d4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F80D4u;
    SET_GPR_U32(ctx, 31, 0x1F80DCu);
    ctx->pc = 0x1F80D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F80D4u;
    // 0x1f80d8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F80D4u, 0x1F80DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F80DCu;
label_1f80dc:
    // 0x1f80dc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f80dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f80e0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1f80e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f80e4: 0x1483fff9  bne         $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F80E4u;
    {
        const bool branch_taken_0x1f80e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f80e4) {
            ctx->pc = 0x1F80CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f80cc;
        }
    }
    ctx->pc = 0x1F80ECu;
    // 0x1f80ec: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1F80ECu;
    {
        const bool branch_taken_0x1f80ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F80F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80ECu;
        // 0x1f80f0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f80ec) {
            ctx->pc = 0x1F8080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8080;
        }
    }
    ctx->pc = 0x1F80F4u;
label_1f80f4:
    // 0x1f80f4: 0x1000fcc5  b           . + 4 + (-0x33B << 2)
    ctx->pc = 0x1F80F4u;
    {
        const bool branch_taken_0x1f80f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F80F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80F4u;
        // 0x1f80f8: 0xe7a000bc  swc1        $f0, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f80f4) {
            ctx->pc = 0x1F740Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f740c;
        }
    }
    ctx->pc = 0x1F80FCu;
label_1f80fc:
    // 0x1f80fc: 0x1000fcc3  b           . + 4 + (-0x33D << 2)
    ctx->pc = 0x1F80FCu;
    {
        const bool branch_taken_0x1f80fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80FCu;
        // 0x1f8100: 0xe7a000bc  swc1        $f0, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f80fc) {
            ctx->pc = 0x1F740Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f740c;
        }
    }
    ctx->pc = 0x1F8104u;
label_1f8104:
    // 0x1f8104: 0x1000fd09  b           . + 4 + (-0x2F7 << 2)
    ctx->pc = 0x1F8104u;
    {
        const bool branch_taken_0x1f8104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8104u;
        // 0x1f8108: 0xe7a000b8  swc1        $f0, 0xB8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8104) {
            ctx->pc = 0x1F752Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f752c;
        }
    }
    ctx->pc = 0x1F810Cu;
label_1f810c:
    // 0x1f810c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f810cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8110: 0x0  nop
    ctx->pc = 0x1f8110u;
    // NOP
    // 0x1f8114: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8114u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8118: 0x1000fd04  b           . + 4 + (-0x2FC << 2)
    ctx->pc = 0x1F8118u;
    {
        const bool branch_taken_0x1f8118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8118u;
        // 0x1f811c: 0xe7a000b8  swc1        $f0, 0xB8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8118) {
            ctx->pc = 0x1F752Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f752c;
        }
    }
    ctx->pc = 0x1F8120u;
label_1f8120:
    // 0x1f8120: 0x1000fd21  b           . + 4 + (-0x2DF << 2)
    ctx->pc = 0x1F8120u;
    {
        const bool branch_taken_0x1f8120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8120u;
        // 0x1f8124: 0xe7809f88  swc1        $f0, -0x6078($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8120) {
            ctx->pc = 0x1F75A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f75a8;
        }
    }
    ctx->pc = 0x1F8128u;
label_1f8128:
    // 0x1f8128: 0x1000fd1f  b           . + 4 + (-0x2E1 << 2)
    ctx->pc = 0x1F8128u;
    {
        const bool branch_taken_0x1f8128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8128u;
        // 0x1f812c: 0xe7809f88  swc1        $f0, -0x6078($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8128) {
            ctx->pc = 0x1F75A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f75a8;
        }
    }
    ctx->pc = 0x1F8130u;
label_1f8130:
    // 0x1f8130: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x1f8130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x1f8134: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f8134u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f8138: 0xc7859f88  lwc1        $f5, -0x6078($gp)
    ctx->pc = 0x1f8138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f813c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f813cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f8140: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f8140u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8144: 0xc7a200b8  lwc1        $f2, 0xB8($sp)
    ctx->pc = 0x1f8144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f8148: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f8148u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f814c: 0xc7a400b0  lwc1        $f4, 0xB0($sp)
    ctx->pc = 0x1f814cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f8150: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x1f8150u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x1f8154: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1f8154u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1f8158: 0x46051840  add.s       $f1, $f3, $f5
    ctx->pc = 0x1f8158u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x1f815c: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1f815cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1f8160: 0x4601205c  madd.s      $f1, $f4, $f1
    ctx->pc = 0x1f8160u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1f8164: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f8164u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f8168: 0x0  nop
    ctx->pc = 0x1f8168u;
    // NOP
    // 0x1f816c: 0x0  nop
    ctx->pc = 0x1f816cu;
    // NOP
    // 0x1f8170: 0x1000fed6  b           . + 4 + (-0x12A << 2)
    ctx->pc = 0x1F8170u;
    {
        const bool branch_taken_0x1f8170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8170u;
        // 0x1f8174: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8170) {
            ctx->pc = 0x1F7CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7ccc;
        }
    }
    ctx->pc = 0x1F8178u;
label_1f8178:
    // 0x1f8178: 0xc7a000bc  lwc1        $f0, 0xBC($sp)
    ctx->pc = 0x1f8178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f817c: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x1f817cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x1f8180: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x1f8180u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1f8184: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f8184u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8188: 0x0  nop
    ctx->pc = 0x1f8188u;
    // NOP
    // 0x1f818c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f818cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8190: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1f8190u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x1f8194: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f8194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f8198: 0x1000fecc  b           . + 4 + (-0x134 << 2)
    ctx->pc = 0x1F8198u;
    {
        const bool branch_taken_0x1f8198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8198u;
        // 0x1f819c: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8198) {
            ctx->pc = 0x1F7CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7ccc;
        }
    }
    ctx->pc = 0x1F81A0u;
label_1f81a0:
    // 0x1f81a0: 0x3c0245bd  lui         $v0, 0x45BD
    ctx->pc = 0x1f81a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17853 << 16));
    // 0x1f81a4: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x1f81a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1f81a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f81a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f81ac: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F81ACu;
    SET_GPR_U32(ctx, 31, 0x1F81B4u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F81ACu, 0x1F81B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F81B4u;
label_1f81b4:
    // 0x1f81b4: 0x1000fd77  b           . + 4 + (-0x289 << 2)
    ctx->pc = 0x1F81B4u;
    {
        const bool branch_taken_0x1f81b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f81b4) {
            ctx->pc = 0x1F7794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7794;
        }
    }
    ctx->pc = 0x1F81BCu;
label_1f81bc:
    // 0x1f81bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f81bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f81c0: 0x1000fec2  b           . + 4 + (-0x13E << 2)
    ctx->pc = 0x1F81C0u;
    {
        const bool branch_taken_0x1f81c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F81C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81C0u;
        // 0x1f81c4: 0xa4602146  sh          $zero, 0x2146($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 8518), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81c0) {
            ctx->pc = 0x1F7CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7ccc;
        }
    }
    ctx->pc = 0x1F81C8u;
label_1f81c8:
    // 0x1f81c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f81c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f81cc: 0x1000febf  b           . + 4 + (-0x141 << 2)
    ctx->pc = 0x1F81CCu;
    {
        const bool branch_taken_0x1f81cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F81D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81CCu;
        // 0x1f81d0: 0xa0602142  sb          $zero, 0x2142($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8514), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81cc) {
            ctx->pc = 0x1F7CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7ccc;
        }
    }
    ctx->pc = 0x1F81D4u;
label_1f81d4:
    // 0x1f81d4: 0x1000fda7  b           . + 4 + (-0x259 << 2)
    ctx->pc = 0x1F81D4u;
    {
        const bool branch_taken_0x1f81d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F81D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81D4u;
        // 0x1f81d8: 0xe7a000bc  swc1        $f0, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81d4) {
            ctx->pc = 0x1F7874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7874;
        }
    }
    ctx->pc = 0x1F81DCu;
label_1f81dc:
    // 0x1f81dc: 0x1000fdb8  b           . + 4 + (-0x248 << 2)
    ctx->pc = 0x1F81DCu;
    {
        const bool branch_taken_0x1f81dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F81E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81DCu;
        // 0x1f81e0: 0xe7a000b8  swc1        $f0, 0xB8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81dc) {
            ctx->pc = 0x1F78C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f78c0;
        }
    }
    ctx->pc = 0x1F81E4u;
label_1f81e4:
    // 0x1f81e4: 0xc0a78b0  jal         func_29E2C0
    ctx->pc = 0x1F81E4u;
    SET_GPR_U32(ctx, 31, 0x1F81ECu);
    ctx->pc = 0x1F81E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F81E4u;
    // 0x1f81e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2C0u, 0x1F81E4u, 0x1F81ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F81ECu;
label_1f81ec:
    // 0x1f81ec: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1f81ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f81f0: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1f81f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1f81f4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1f81f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f81f8: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x1f81f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x1f81fc: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1f81fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f8200: 0x1000feb2  b           . + 4 + (-0x14E << 2)
    ctx->pc = 0x1F8200u;
    {
        const bool branch_taken_0x1f8200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8200u;
        // 0x1f8204: 0xe6800008  swc1        $f0, 0x8($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8200) {
            ctx->pc = 0x1F7CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7ccc;
        }
    }
    ctx->pc = 0x1F8208u;
label_1f8208:
    // 0x1f8208: 0x3c0244f5  lui         $v0, 0x44F5
    ctx->pc = 0x1f8208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17653 << 16));
    // 0x1f820c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f820cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f8210: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F8210u;
    SET_GPR_U32(ctx, 31, 0x1F8218u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F8210u, 0x1F8218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8218u;
label_1f8218:
    // 0x1f8218: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f8218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f821c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f821cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8220: 0x90421924  lbu         $v0, 0x1924($v0)
    ctx->pc = 0x1f8220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f8224: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F8224u;
    {
        const bool branch_taken_0x1f8224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8224) {
            ctx->pc = 0x1F8240u;
            goto label_1f8240;
        }
    }
    ctx->pc = 0x1F822Cu;
label_1f822c:
    // 0x1f822c: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x1f822cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f8230: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1f8230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f8234: 0xe7a100bc  swc1        $f1, 0xBC($sp)
    ctx->pc = 0x1f8234u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x1f8238: 0x1000fe13  b           . + 4 + (-0x1ED << 2)
    ctx->pc = 0x1F8238u;
    {
        const bool branch_taken_0x1f8238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8238u;
        // 0x1f823c: 0xe7a000b8  swc1        $f0, 0xB8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8238) {
            ctx->pc = 0x1F7A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7a88;
        }
    }
    ctx->pc = 0x1F8240u;
label_1f8240:
    // 0x1f8240: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F8240u;
    SET_GPR_U32(ctx, 31, 0x1F8248u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F8240u, 0x1F8248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8248u;
label_1f8248:
    // 0x1f8248: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F8248u;
    {
        const bool branch_taken_0x1f8248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8248) {
            ctx->pc = 0x1F8278u;
            goto label_1f8278;
        }
    }
    ctx->pc = 0x1F8250u;
label_1f8250:
    // 0x1f8250: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f8250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f8254:
    // 0x1f8254: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1F8254u;
    {
        const bool branch_taken_0x1f8254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8254) {
            ctx->pc = 0x1F822Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f822c;
        }
    }
    ctx->pc = 0x1F825Cu;
    // 0x1f825c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f825cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f8260: 0x27a400bc  addiu       $a0, $sp, 0xBC
    ctx->pc = 0x1f8260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1f8264: 0x9046184d  lbu         $a2, 0x184D($v0)
    ctx->pc = 0x1f8264u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Du));
    // 0x1f8268: 0xc2d14a0  jal         func_B45280
    ctx->pc = 0x1F8268u;
    SET_GPR_U32(ctx, 31, 0x1F8270u);
    ctx->pc = 0x1F826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8268u;
    // 0x1f826c: 0x27a500b8  addiu       $a1, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB45280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB45280u, 0x1F8268u, 0x1F8270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8270u;
label_1f8270:
    // 0x1f8270: 0x1000fe06  b           . + 4 + (-0x1FA << 2)
    ctx->pc = 0x1F8270u;
    {
        const bool branch_taken_0x1f8270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8270u;
        // 0x1f8274: 0x8622000e  lh          $v0, 0xE($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8270) {
            ctx->pc = 0x1F7A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7a8c;
        }
    }
    ctx->pc = 0x1F8278u;
label_1f8278:
    // 0x1f8278: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F8278u;
    SET_GPR_U32(ctx, 31, 0x1F8280u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F8278u, 0x1F8280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8280u;
label_1f8280:
    // 0x1f8280: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1F8280u;
    {
        const bool branch_taken_0x1f8280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8280) {
            ctx->pc = 0x1F8250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8250;
        }
    }
    ctx->pc = 0x1F8288u;
    // 0x1f8288: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F8288u;
    SET_GPR_U32(ctx, 31, 0x1F8290u);
    ctx->pc = 0x1F828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8288u;
    // 0x1f828c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F8288u, 0x1F8290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8290u;
label_1f8290:
    // 0x1f8290: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f8290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f8294: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1f8294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f8298: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8298u;
    {
        const bool branch_taken_0x1f8298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f8298) {
            ctx->pc = 0x1F82A8u;
            goto label_1f82a8;
        }
    }
    ctx->pc = 0x1F82A0u;
label_1f82a0:
    // 0x1f82a0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F82A0u;
    {
        const bool branch_taken_0x1f82a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F82A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F82A0u;
        // 0x1f82a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f82a0) {
            ctx->pc = 0x1F8254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8254;
        }
    }
    ctx->pc = 0x1F82A8u;
label_1f82a8:
    // 0x1f82a8: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F82A8u;
    SET_GPR_U32(ctx, 31, 0x1F82B0u);
    ctx->pc = 0x1F82ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F82A8u;
    // 0x1f82ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F82A8u, 0x1F82B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82B0u;
label_1f82b0:
    // 0x1f82b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f82b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f82b4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f82b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f82b8: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F82B8u;
    {
        const bool branch_taken_0x1f82b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f82b8) {
            ctx->pc = 0x1F82A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f82a0;
        }
    }
    ctx->pc = 0x1F82C0u;
    // 0x1f82c0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1F82C0u;
    {
        const bool branch_taken_0x1f82c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F82C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F82C0u;
        // 0x1f82c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f82c0) {
            ctx->pc = 0x1F8254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8254;
        }
    }
    ctx->pc = 0x1F82C8u;
label_1f82c8:
    // 0x1f82c8: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F82C8u;
    SET_GPR_U32(ctx, 31, 0x1F82D0u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F82C8u, 0x1F82D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82D0u;
label_1f82d0:
    // 0x1f82d0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F82D0u;
    {
        const bool branch_taken_0x1f82d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f82d0) {
            ctx->pc = 0x1F831Cu;
            goto label_1f831c;
        }
    }
    ctx->pc = 0x1F82D8u;
label_1f82d8:
    // 0x1f82d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f82d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f82dc:
    // 0x1f82dc: 0x1040fde0  beqz        $v0, . + 4 + (-0x220 << 2)
    ctx->pc = 0x1F82DCu;
    {
        const bool branch_taken_0x1f82dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f82dc) {
            ctx->pc = 0x1F7A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7a60;
        }
    }
    ctx->pc = 0x1F82E4u;
    // 0x1f82e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f82e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f82e8: 0x27a400bc  addiu       $a0, $sp, 0xBC
    ctx->pc = 0x1f82e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1f82ec: 0x9046184d  lbu         $a2, 0x184D($v0)
    ctx->pc = 0x1f82ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Du));
    // 0x1f82f0: 0xc2d14a0  jal         func_B45280
    ctx->pc = 0x1F82F0u;
    SET_GPR_U32(ctx, 31, 0x1F82F8u);
    ctx->pc = 0x1F82F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F82F0u;
    // 0x1f82f4: 0x27a500b8  addiu       $a1, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB45280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB45280u, 0x1F82F0u, 0x1F82F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82F8u;
label_1f82f8:
    // 0x1f82f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f82f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f82fc: 0x8442214c  lh          $v0, 0x214C($v0)
    ctx->pc = 0x1f82fcu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x57214Cu));
    // 0x1f8300: 0xc7a100bc  lwc1        $f1, 0xBC($sp)
    ctx->pc = 0x1f8300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f8304: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f8304u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8308: 0x0  nop
    ctx->pc = 0x1f8308u;
    // NOP
    // 0x1f830c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f830cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8310: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f8310u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f8314: 0x1000fddc  b           . + 4 + (-0x224 << 2)
    ctx->pc = 0x1F8314u;
    {
        const bool branch_taken_0x1f8314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8314u;
        // 0x1f8318: 0xe7a000bc  swc1        $f0, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8314) {
            ctx->pc = 0x1F7A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7a88;
        }
    }
    ctx->pc = 0x1F831Cu;
label_1f831c:
    // 0x1f831c: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F831Cu;
    SET_GPR_U32(ctx, 31, 0x1F8324u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F831Cu, 0x1F8324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8324u;
label_1f8324:
    // 0x1f8324: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F8324u;
    {
        const bool branch_taken_0x1f8324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8324) {
            ctx->pc = 0x1F82D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f82d8;
        }
    }
    ctx->pc = 0x1F832Cu;
    // 0x1f832c: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F832Cu;
    SET_GPR_U32(ctx, 31, 0x1F8334u);
    ctx->pc = 0x1F8330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F832Cu;
    // 0x1f8330: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F832Cu, 0x1F8334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8334u;
label_1f8334:
    // 0x1f8334: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f8334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f8338: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1f8338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f833c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F833Cu;
    {
        const bool branch_taken_0x1f833c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f833c) {
            ctx->pc = 0x1F834Cu;
            goto label_1f834c;
        }
    }
    ctx->pc = 0x1F8344u;
label_1f8344:
    // 0x1f8344: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1F8344u;
    {
        const bool branch_taken_0x1f8344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8344u;
        // 0x1f8348: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8344) {
            ctx->pc = 0x1F82DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f82dc;
        }
    }
    ctx->pc = 0x1F834Cu;
label_1f834c:
    // 0x1f834c: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F834Cu;
    SET_GPR_U32(ctx, 31, 0x1F8354u);
    ctx->pc = 0x1F8350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F834Cu;
    // 0x1f8350: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F834Cu, 0x1F8354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8354u;
label_1f8354:
    // 0x1f8354: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f8354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f8358: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f8358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f835c: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F835Cu;
    {
        const bool branch_taken_0x1f835c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f835c) {
            ctx->pc = 0x1F8344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8344;
        }
    }
    ctx->pc = 0x1F8364u;
    // 0x1f8364: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1F8364u;
    {
        const bool branch_taken_0x1f8364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8364u;
        // 0x1f8368: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8364) {
            ctx->pc = 0x1F82DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f82dc;
        }
    }
    ctx->pc = 0x1F836Cu;
label_1f836c:
    // 0x1f836c: 0x1000fdd8  b           . + 4 + (-0x228 << 2)
    ctx->pc = 0x1F836Cu;
    {
        const bool branch_taken_0x1f836c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F836Cu;
        // 0x1f8370: 0xe7a000bc  swc1        $f0, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f836c) {
            ctx->pc = 0x1F7AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7ad0;
        }
    }
    ctx->pc = 0x1F8374u;
label_1f8374:
    // 0x1f8374: 0x1000fe1a  b           . + 4 + (-0x1E6 << 2)
    ctx->pc = 0x1F8374u;
    {
        const bool branch_taken_0x1f8374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8374u;
        // 0x1f8378: 0xe7a000b8  swc1        $f0, 0xB8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8374) {
            ctx->pc = 0x1F7BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7be0;
        }
    }
    ctx->pc = 0x1F837Cu;
label_1f837c:
    // 0x1f837c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f837cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8380: 0x0  nop
    ctx->pc = 0x1f8380u;
    // NOP
    // 0x1f8384: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f8384u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f8388: 0x1000fe15  b           . + 4 + (-0x1EB << 2)
    ctx->pc = 0x1F8388u;
    {
        const bool branch_taken_0x1f8388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8388u;
        // 0x1f838c: 0xe7a000b8  swc1        $f0, 0xB8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8388) {
            ctx->pc = 0x1F7BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7be0;
        }
    }
    ctx->pc = 0x1F8390u;
label_1f8390:
    // 0x1f8390: 0xc7a000bc  lwc1        $f0, 0xBC($sp)
    ctx->pc = 0x1f8390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f8394: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x1f8394u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x1f8398: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x1f8398u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1f839c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f839cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f83a0: 0x0  nop
    ctx->pc = 0x1f83a0u;
    // NOP
    // 0x1f83a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f83a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f83a8: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x1f83a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x1f83ac: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x1f83acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f83b0: 0x1000fe44  b           . + 4 + (-0x1BC << 2)
    ctx->pc = 0x1F83B0u;
    {
        const bool branch_taken_0x1f83b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F83B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F83B0u;
        // 0x1f83b4: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f83b0) {
            ctx->pc = 0x1F7CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7cc4;
        }
    }
    ctx->pc = 0x1F83B8u;
label_1f83b8:
    // 0x1f83b8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1f83b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1f83bc:
    // 0x1f83bc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1f83bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f83c0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1f83c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f83c4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1f83c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f83c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1f83c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f83cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f83ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f83d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f83d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f83d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f83d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f83d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F83D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F83D8u;
        // 0x1f83dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F83D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F83E0u;
}
