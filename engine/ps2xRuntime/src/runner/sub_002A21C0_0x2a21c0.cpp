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

// Function: sub_002A21C0
// Address: 0x2a21c0 - 0x2a2340
void sub_002A21C0_0x2a21c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A21C0_0x2a21c0");
#endif

    switch (ctx->pc) {
        case 0x2a220cu: goto label_2a220c;
        case 0x2a2214u: goto label_2a2214;
        case 0x2a2228u: goto label_2a2228;
        case 0x2a2234u: goto label_2a2234;
        case 0x2a224cu: goto label_2a224c;
        case 0x2a2258u: goto label_2a2258;
        case 0x2a228cu: goto label_2a228c;
        case 0x2a22a8u: goto label_2a22a8;
        default: break;
    }

    ctx->pc = 0x2a21c0u;

    // 0x2a21c0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2a21c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2a21c4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2a21c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2a21c8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2a21c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2a21cc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2a21ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2a21d0: 0x27be00a8  addiu       $fp, $sp, 0xA8
    ctx->pc = 0x2a21d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2a21d4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2a21d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2a21d8: 0x30b7ffff  andi        $s7, $a1, 0xFFFF
    ctx->pc = 0x2a21d8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2a21dc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2a21dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2a21e0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2a21e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2a21e4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2a21e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a21e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a21e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a21ec: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2a21ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a21f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a21f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a21f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2a21f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a21f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a21f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a21fc: 0x32b600ff  andi        $s6, $s5, 0xFF
    ctx->pc = 0x2a21fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x2a2200: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a2200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a2204: 0x27b100c0  addiu       $s1, $sp, 0xC0
    ctx->pc = 0x2a2204u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2a2208: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x2a2208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2a220c:
    // 0x2a220c: 0xc0a5748  jal         func_295D20
    ctx->pc = 0x2A220Cu;
    SET_GPR_U32(ctx, 31, 0x2A2214u);
    ctx->pc = 0x2A2210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A220Cu;
    // 0x2a2210: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295D20u, 0x2A220Cu, 0x2A2214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2214u;
label_2a2214:
    // 0x2a2214: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x2a2214u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a2218: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x2a2218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2a221c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a221cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2220: 0xc0a7880  jal         func_29E200
    ctx->pc = 0x2A2220u;
    SET_GPR_U32(ctx, 31, 0x2A2228u);
    ctx->pc = 0x2A2224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2220u;
    // 0x2a2224: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E200u, 0x2A2220u, 0x2A2228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2228u;
label_2a2228:
    // 0x2a2228: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x2a2228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a222c: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A222Cu;
    SET_GPR_U32(ctx, 31, 0x2A2234u);
    ctx->pc = 0x2A2230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A222Cu;
    // 0x2a2230: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A222Cu, 0x2A2234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2234u;
label_2a2234:
    // 0x2a2234: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x2a2234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2a2238: 0xc44d0000  lwc1        $f13, 0x0($v0)
    ctx->pc = 0x2a2238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a223c: 0xc7ae00a0  lwc1        $f14, 0xA0($sp)
    ctx->pc = 0x2a223cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a2240: 0xc7cf0000  lwc1        $f15, 0x0($fp)
    ctx->pc = 0x2a2240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a2244: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A2244u;
    SET_GPR_U32(ctx, 31, 0x2A224Cu);
    ctx->pc = 0x2A2248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2244u;
    // 0x2a2248: 0xc7ac00b0  lwc1        $f12, 0xB0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A2244u, 0x2A224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A224Cu;
label_2a224c:
    // 0x2a224c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a224cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2250: 0xc261cc8  jal         func_987320
    ctx->pc = 0x2A2250u;
    SET_GPR_U32(ctx, 31, 0x2A2258u);
    ctx->pc = 0x2A2254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2250u;
    // 0x2a2254: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x2A2250u, 0x2A2258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2258u;
label_2a2258:
    // 0x2a2258: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a2258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a225c: 0x2e31823  subu        $v1, $s7, $v1
    ctx->pc = 0x2a225cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x2a2260: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A2260u;
    {
        const bool branch_taken_0x2a2260 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2a2260) {
            ctx->pc = 0x2A2264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A2260u;
            // 0x2a2264: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2268u;
            goto label_2a2268;
        }
    }
    ctx->pc = 0x2A2268u;
label_2a2268:
    // 0x2a2268: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x2a2268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x2a226c: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x2a226cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2a2270: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2a2270u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2a2274: 0x2a63002b  slti        $v1, $s3, 0x2B
    ctx->pc = 0x2a2274u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x2a2278: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x2a2278u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x2a227c: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2A227Cu;
    {
        const bool branch_taken_0x2a227c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A2280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A227Cu;
        // 0x2a2280: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a227c) {
            ctx->pc = 0x2A220Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a220c;
        }
    }
    ctx->pc = 0x2A2284u;
    // 0x2a2284: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2a2284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a2288: 0x27a800c2  addiu       $t0, $sp, 0xC2
    ctx->pc = 0x2a2288u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 194));
label_2a228c:
    // 0x2a228c: 0x95050000  lhu         $a1, 0x0($t0)
    ctx->pc = 0x2a228cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2a2290: 0x24c9ffff  addiu       $t1, $a2, -0x1
    ctx->pc = 0x2a2290u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2a2294: 0x92040  sll         $a0, $t1, 1
    ctx->pc = 0x2a2294u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2a2298: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x2a2298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2a229c: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x2a229cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x2a22a0: 0x2833821  addu        $a3, $s4, $v1
    ctx->pc = 0x2a22a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2a22a4: 0x248400c0  addiu       $a0, $a0, 0xC0
    ctx->pc = 0x2a22a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
label_2a22a8:
    // 0x2a22a8: 0x520000d  bltz        $t1, . + 4 + (0xD << 2)
    ctx->pc = 0x2A22A8u;
    {
        const bool branch_taken_0x2a22a8 = (GPR_S64(ctx, 9) < 0);
        if (branch_taken_0x2a22a8) {
            ctx->pc = 0x2A22E0u;
            goto label_2a22e0;
        }
    }
    ctx->pc = 0x2A22B0u;
    // 0x2a22b0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2a22b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a22b4: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x2a22b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2a22b8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A22B8u;
    {
        const bool branch_taken_0x2a22b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a22b8) {
            ctx->pc = 0x2A22E0u;
            goto label_2a22e0;
        }
    }
    ctx->pc = 0x2A22C0u;
    // 0x2a22c0: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x2a22c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2a22c4: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x2a22c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x2a22c8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x2a22c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2a22cc: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x2a22ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x2a22d0: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x2a22d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x2a22d4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2A22D4u;
    {
        const bool branch_taken_0x2a22d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A22D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A22D4u;
        // 0x2a22d8: 0x24e7fffc  addiu       $a3, $a3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a22d4) {
            ctx->pc = 0x2A22A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a22a8;
        }
    }
    ctx->pc = 0x2A22DCu;
    // 0x2a22dc: 0x0  nop
    ctx->pc = 0x2a22dcu;
    // NOP
label_2a22e0:
    // 0x2a22e0: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x2a22e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2a22e4: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x2a22e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2a22e8: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x2a22e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x2a22ec: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x2a22ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2a22f0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2a22f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2a22f4: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x2a22f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x2a22f8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2a22f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2a22fc: 0x28c3002b  slti        $v1, $a2, 0x2B
    ctx->pc = 0x2a22fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x2a2300: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2A2300u;
    {
        const bool branch_taken_0x2a2300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A2304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2300u;
        // 0x2a2304: 0xa48500c2  sh          $a1, 0xC2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 194), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2300) {
            ctx->pc = 0x2A228Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a228c;
        }
    }
    ctx->pc = 0x2A2308u;
    // 0x2a2308: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2a2308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a230c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2a230cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a2310: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2a2310u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a2314: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2a2314u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a2318: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2a2318u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a231c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2a231cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a2320: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a2320u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a2324: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a2324u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a2328: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a2328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a232c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a232cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a2330: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2330u;
        // 0x2a2334: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A2338u;
    // 0x2a2338: 0x0  nop
    ctx->pc = 0x2a2338u;
    // NOP
    // 0x2a233c: 0x0  nop
    ctx->pc = 0x2a233cu;
    // NOP
    ctx->pc = 0x2a2340u;
}
