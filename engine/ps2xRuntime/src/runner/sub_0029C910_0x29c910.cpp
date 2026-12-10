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

// Function: sub_0029C910
// Address: 0x29c910 - 0x29cb40
void sub_0029C910_0x29c910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029C910_0x29c910");
#endif

    switch (ctx->pc) {
        case 0x29c960u: goto label_29c960;
        case 0x29c980u: goto label_29c980;
        case 0x29c9a0u: goto label_29c9a0;
        case 0x29c9b8u: goto label_29c9b8;
        case 0x29ca5cu: goto label_29ca5c;
        case 0x29ca8cu: goto label_29ca8c;
        case 0x29ca94u: goto label_29ca94;
        default: break;
    }

    ctx->pc = 0x29c910u;

    // 0x29c910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x29c910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x29c914: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29c914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29c918: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x29c918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x29c91c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x29c91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x29c920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29c920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29c924: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x29c924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x29c928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x29c92c: 0x8c451e68  lw          $a1, 0x1E68($v0)
    ctx->pc = 0x29c92cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C1E68u));
    // 0x29c930: 0x54a00002  bnel        $a1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x29C930u;
    {
        const bool branch_taken_0x29c930 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c930) {
            ctx->pc = 0x29C934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C930u;
            // 0x29c934: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C93Cu;
            goto label_29c93c;
        }
    }
    ctx->pc = 0x29C938u;
    // 0x29c938: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x29c938u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c93c:
    // 0x29c93c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x29c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x29c940: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x29c940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x29c944: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x29c944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x29c948: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x29c948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29c94c: 0x9050fffe  lbu         $s0, -0x2($v0)
    ctx->pc = 0x29c94cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967294)));
    // 0x29c950: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x29C950u;
    {
        const bool branch_taken_0x29c950 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C950u;
        // 0x29c954: 0x9051ffff  lbu         $s1, -0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c950) {
            ctx->pc = 0x29C960u;
            goto label_29c960;
        }
    }
    ctx->pc = 0x29C958u;
    // 0x29c958: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29C958u;
    {
        const bool branch_taken_0x29c958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C958u;
        // 0x29c95c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c958) {
            ctx->pc = 0x29C970u;
            goto label_29c970;
        }
    }
    ctx->pc = 0x29C960u;
label_29c960:
    // 0x29c960: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x29c960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x29c964: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29c964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29c968: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x29c968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x29c96c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x29c96cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_29c970:
    // 0x29c970: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x29c970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29c974: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29c974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c978: 0xc0a72d0  jal         func_29CB40
    ctx->pc = 0x29C978u;
    SET_GPR_U32(ctx, 31, 0x29C980u);
    ctx->pc = 0x29C97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C978u;
    // 0x29c97c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CB40u, 0x29C978u, 0x29C980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C980u;
label_29c980:
    // 0x29c980: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x29c980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x29c984: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29c988: 0x2a210002  slti        $at, $s1, 0x2
    ctx->pc = 0x29c988u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x29c98c: 0x1420005c  bnez        $at, . + 4 + (0x5C << 2)
    ctx->pc = 0x29C98Cu;
    {
        const bool branch_taken_0x29c98c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C98Cu;
        // 0x29c990: 0xa4641730  sh          $a0, 0x1730($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 5936), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c98c) {
            ctx->pc = 0x29CB00u;
            goto label_29cb00;
        }
    }
    ctx->pc = 0x29C994u;
    // 0x29c994: 0x2a210002  slti        $at, $s1, 0x2
    ctx->pc = 0x29c994u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x29c998: 0x14200059  bnez        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x29C998u;
    {
        const bool branch_taken_0x29c998 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C998u;
        // 0x29c99c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c998) {
            ctx->pc = 0x29CB00u;
            goto label_29cb00;
        }
    }
    ctx->pc = 0x29C9A0u;
label_29c9a0:
    // 0x29c9a0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29c9a4: 0x8c641e68  lw          $a0, 0x1E68($v1)
    ctx->pc = 0x29c9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C1E68u));
    // 0x29c9a8: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x29C9A8u;
    {
        const bool branch_taken_0x29c9a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c9a8) {
            ctx->pc = 0x29C9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C9A8u;
            // 0x29c9ac: 0x2121821  addu        $v1, $s0, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C9B8u;
            goto label_29c9b8;
        }
    }
    ctx->pc = 0x29C9B0u;
    // 0x29c9b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29C9B0u;
    {
        const bool branch_taken_0x29c9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C9B0u;
        // 0x29c9b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c9b0) {
            ctx->pc = 0x29C9C8u;
            goto label_29c9c8;
        }
    }
    ctx->pc = 0x29C9B8u;
label_29c9b8:
    // 0x29c9b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x29c9b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x29c9bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29c9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29c9c0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x29c9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x29c9c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x29c9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_29c9c8:
    // 0x29c9c8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29c9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29c9cc: 0x90631964  lbu         $v1, 0x1964($v1)
    ctx->pc = 0x29c9ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C1964u));
    // 0x29c9d0: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x29C9D0u;
    {
        const bool branch_taken_0x29c9d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c9d0) {
            ctx->pc = 0x29CAF0u;
            goto label_29caf0;
        }
    }
    ctx->pc = 0x29C9D8u;
    // 0x29c9d8: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x29c9d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x29c9dc: 0x10200044  beqz        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x29C9DCu;
    {
        const bool branch_taken_0x29c9dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29c9dc) {
            ctx->pc = 0x29CAF0u;
            goto label_29caf0;
        }
    }
    ctx->pc = 0x29C9E4u;
    // 0x29c9e4: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x29c9e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x29c9e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29c9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29c9ec: 0x24e713a0  addiu       $a3, $a3, 0x13A0
    ctx->pc = 0x29c9ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5024));
    // 0x29c9f0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29c9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29c9f4: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x29c9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x29c9f8: 0xac64059c  sw          $a0, 0x59C($v1)
    ctx->pc = 0x29c9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1436), GPR_U32(ctx, 4));
    // 0x29c9fc: 0x90a61964  lbu         $a2, 0x1964($a1)
    ctx->pc = 0x29c9fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C1964u));
    // 0x29ca00: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ca00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ca04: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x29ca04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x29ca08: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x29ca08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29ca0c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x29ca0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x29ca10: 0xc4c005ac  lwc1        $f0, 0x5AC($a2)
    ctx->pc = 0x29ca10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 1452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29ca14: 0xe4c005b0  swc1        $f0, 0x5B0($a2)
    ctx->pc = 0x29ca14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 1456), bits); }
    // 0x29ca18: 0x90631732  lbu         $v1, 0x1732($v1)
    ctx->pc = 0x29ca18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5938)));
    // 0x29ca1c: 0x3066000f  andi        $a2, $v1, 0xF
    ctx->pc = 0x29ca1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x29ca20: 0x10c5001a  beq         $a2, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x29CA20u;
    {
        const bool branch_taken_0x29ca20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x29ca20) {
            ctx->pc = 0x29CA8Cu;
            goto label_29ca8c;
        }
    }
    ctx->pc = 0x29CA28u;
    // 0x29ca28: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x29ca28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ca2c: 0x10c3000b  beq         $a2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x29CA2Cu;
    {
        const bool branch_taken_0x29ca2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x29ca2c) {
            ctx->pc = 0x29CA5Cu;
            goto label_29ca5c;
        }
    }
    ctx->pc = 0x29CA34u;
    // 0x29ca34: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x29ca34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29ca38: 0x10c30008  beq         $a2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x29CA38u;
    {
        const bool branch_taken_0x29ca38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x29ca38) {
            ctx->pc = 0x29CA5Cu;
            goto label_29ca5c;
        }
    }
    ctx->pc = 0x29CA40u;
    // 0x29ca40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29ca40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ca44: 0x10c30005  beq         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x29CA44u;
    {
        const bool branch_taken_0x29ca44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x29ca44) {
            ctx->pc = 0x29CA5Cu;
            goto label_29ca5c;
        }
    }
    ctx->pc = 0x29CA4Cu;
    // 0x29ca4c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x29CA4Cu;
    {
        const bool branch_taken_0x29ca4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ca4c) {
            ctx->pc = 0x29CA5Cu;
            goto label_29ca5c;
        }
    }
    ctx->pc = 0x29CA54u;
    // 0x29ca54: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x29CA54u;
    {
        const bool branch_taken_0x29ca54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ca54) {
            ctx->pc = 0x29CAB8u;
            goto label_29cab8;
        }
    }
    ctx->pc = 0x29CA5Cu;
label_29ca5c:
    // 0x29ca5c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ca5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ca60: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29ca60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29ca64: 0x90651964  lbu         $a1, 0x1964($v1)
    ctx->pc = 0x29ca64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C1964u));
    // 0x29ca68: 0x248413a0  addiu       $a0, $a0, 0x13A0
    ctx->pc = 0x29ca68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5024));
    // 0x29ca6c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ca6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ca70: 0xc4601938  lwc1        $f0, 0x1938($v1)
    ctx->pc = 0x29ca70u;
    { uint32_t bits = FAST_READ32(0x5C1938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29ca74: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x29ca74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x29ca78: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x29ca78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x29ca7c: 0xc46105b0  lwc1        $f1, 0x5B0($v1)
    ctx->pc = 0x29ca7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29ca80: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x29ca80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x29ca84: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x29CA84u;
    {
        const bool branch_taken_0x29ca84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CA84u;
        // 0x29ca88: 0xe46005b0  swc1        $f0, 0x5B0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1456), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ca84) {
            ctx->pc = 0x29CAB8u;
            goto label_29cab8;
        }
    }
    ctx->pc = 0x29CA8Cu;
label_29ca8c:
    // 0x29ca8c: 0xc067ec4  jal         func_19FB10
    ctx->pc = 0x29CA8Cu;
    SET_GPR_U32(ctx, 31, 0x29CA94u);
    ctx->pc = 0x19FB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB10u, 0x29CA8Cu, 0x29CA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CA94u;
label_29ca94:
    // 0x29ca94: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ca94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ca98: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29ca98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29ca9c: 0x90631964  lbu         $v1, 0x1964($v1)
    ctx->pc = 0x29ca9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C1964u));
    // 0x29caa0: 0x248413a0  addiu       $a0, $a0, 0x13A0
    ctx->pc = 0x29caa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5024));
    // 0x29caa4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29caa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29caa8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x29caa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x29caac: 0xc46105b0  lwc1        $f1, 0x5B0($v1)
    ctx->pc = 0x29caacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29cab0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x29cab0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x29cab4: 0xe46005b0  swc1        $f0, 0x5B0($v1)
    ctx->pc = 0x29cab4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1456), bits); }
label_29cab8:
    // 0x29cab8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29cabc: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29cabcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x29cac0: 0x90671964  lbu         $a3, 0x1964($v1)
    ctx->pc = 0x29cac0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5C1964u));
    // 0x29cac4: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29cac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29cac8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29cac8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29cacc: 0x24c613a0  addiu       $a2, $a2, 0x13A0
    ctx->pc = 0x29caccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5024));
    // 0x29cad0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x29cad0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x29cad4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29cad8: 0xa0a71964  sb          $a3, 0x1964($a1)
    ctx->pc = 0x29cad8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5C1964u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1964u, _value); } while (0);
    // 0x29cadc: 0x90841964  lbu         $a0, 0x1964($a0)
    ctx->pc = 0x29cadcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C1964u));
    // 0x29cae0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x29cae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x29cae4: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x29cae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x29cae8: 0xc48005ac  lwc1        $f0, 0x5AC($a0)
    ctx->pc = 0x29cae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 1452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29caec: 0xe4601938  swc1        $f0, 0x1938($v1)
    ctx->pc = 0x29caecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6456), bits); }
label_29caf0:
    // 0x29caf0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x29caf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x29caf4: 0x251182a  slt         $v1, $s2, $s1
    ctx->pc = 0x29caf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x29caf8: 0x1460ffa9  bnez        $v1, . + 4 + (-0x57 << 2)
    ctx->pc = 0x29CAF8u;
    {
        const bool branch_taken_0x29caf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29caf8) {
            ctx->pc = 0x29C9A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29c9a0;
        }
    }
    ctx->pc = 0x29CB00u;
label_29cb00:
    // 0x29cb00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x29cb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29cb04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x29cb04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29cb08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29cb08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29cb0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x29cb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29cb10: 0x3e00008  jr          $ra
    ctx->pc = 0x29CB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29CB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CB10u;
        // 0x29cb14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29CB18u;
    // 0x29cb18: 0x0  nop
    ctx->pc = 0x29cb18u;
    // NOP
    // 0x29cb1c: 0x0  nop
    ctx->pc = 0x29cb1cu;
    // NOP
    // 0x29cb20: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x29cb20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cb24: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x29cb24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cb28: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x29cb28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cb2c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x29cb2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cb30: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x29cb30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cb34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29cb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cb38: 0x80a72d0  j           func_29CB40
    ctx->pc = 0x29CB38u;
    ctx->pc = 0x29CB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CB38u;
    // 0x29cb3c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CB40u;
    sub_0029CB40_0x29cb40(rdram, ctx, runtime); return;
    ctx->pc = 0x29CB40u;
}
